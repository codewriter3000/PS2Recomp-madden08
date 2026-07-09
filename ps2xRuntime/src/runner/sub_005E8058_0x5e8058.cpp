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

// Function: sub_005E8058
// Address: 0x5e8058 - 0x5e86c0
void sub_005E8058_0x5e8058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E8058_0x5e8058");
#endif

    switch (ctx->pc) {
        case 0x5e808cu: goto label_5e808c;
        case 0x5e8094u: goto label_5e8094;
        case 0x5e80a4u: goto label_5e80a4;
        case 0x5e80acu: goto label_5e80ac;
        case 0x5e80c8u: goto label_5e80c8;
        case 0x5e80d8u: goto label_5e80d8;
        case 0x5e80ecu: goto label_5e80ec;
        case 0x5e80f4u: goto label_5e80f4;
        case 0x5e8120u: goto label_5e8120;
        case 0x5e8134u: goto label_5e8134;
        case 0x5e8140u: goto label_5e8140;
        case 0x5e8154u: goto label_5e8154;
        case 0x5e8170u: goto label_5e8170;
        case 0x5e81c0u: goto label_5e81c0;
        case 0x5e81e4u: goto label_5e81e4;
        case 0x5e8208u: goto label_5e8208;
        case 0x5e8218u: goto label_5e8218;
        case 0x5e8224u: goto label_5e8224;
        case 0x5e8230u: goto label_5e8230;
        case 0x5e8238u: goto label_5e8238;
        case 0x5e8258u: goto label_5e8258;
        case 0x5e8264u: goto label_5e8264;
        case 0x5e826cu: goto label_5e826c;
        case 0x5e8274u: goto label_5e8274;
        case 0x5e827cu: goto label_5e827c;
        case 0x5e8284u: goto label_5e8284;
        case 0x5e8294u: goto label_5e8294;
        case 0x5e82b4u: goto label_5e82b4;
        case 0x5e82d8u: goto label_5e82d8;
        case 0x5e82f8u: goto label_5e82f8;
        case 0x5e8308u: goto label_5e8308;
        case 0x5e8314u: goto label_5e8314;
        case 0x5e8340u: goto label_5e8340;
        case 0x5e8350u: goto label_5e8350;
        case 0x5e8358u: goto label_5e8358;
        case 0x5e8364u: goto label_5e8364;
        case 0x5e837cu: goto label_5e837c;
        case 0x5e838cu: goto label_5e838c;
        case 0x5e8398u: goto label_5e8398;
        case 0x5e83a4u: goto label_5e83a4;
        case 0x5e83acu: goto label_5e83ac;
        case 0x5e83b8u: goto label_5e83b8;
        case 0x5e83c0u: goto label_5e83c0;
        case 0x5e83c8u: goto label_5e83c8;
        case 0x5e83d0u: goto label_5e83d0;
        case 0x5e83d8u: goto label_5e83d8;
        case 0x5e83e0u: goto label_5e83e0;
        case 0x5e83f4u: goto label_5e83f4;
        case 0x5e8400u: goto label_5e8400;
        case 0x5e8418u: goto label_5e8418;
        case 0x5e8424u: goto label_5e8424;
        case 0x5e8438u: goto label_5e8438;
        case 0x5e8448u: goto label_5e8448;
        case 0x5e8454u: goto label_5e8454;
        case 0x5e8464u: goto label_5e8464;
        case 0x5e8470u: goto label_5e8470;
        case 0x5e8478u: goto label_5e8478;
        case 0x5e848cu: goto label_5e848c;
        case 0x5e849cu: goto label_5e849c;
        case 0x5e84a8u: goto label_5e84a8;
        case 0x5e84b0u: goto label_5e84b0;
        case 0x5e84c4u: goto label_5e84c4;
        case 0x5e84ccu: goto label_5e84cc;
        case 0x5e84d8u: goto label_5e84d8;
        case 0x5e84e0u: goto label_5e84e0;
        case 0x5e84e8u: goto label_5e84e8;
        case 0x5e84f0u: goto label_5e84f0;
        case 0x5e8500u: goto label_5e8500;
        case 0x5e850cu: goto label_5e850c;
        case 0x5e851cu: goto label_5e851c;
        case 0x5e8524u: goto label_5e8524;
        case 0x5e8538u: goto label_5e8538;
        case 0x5e8548u: goto label_5e8548;
        case 0x5e8550u: goto label_5e8550;
        case 0x5e8560u: goto label_5e8560;
        case 0x5e856cu: goto label_5e856c;
        case 0x5e8580u: goto label_5e8580;
        case 0x5e85a0u: goto label_5e85a0;
        case 0x5e85a8u: goto label_5e85a8;
        case 0x5e85b8u: goto label_5e85b8;
        case 0x5e85c4u: goto label_5e85c4;
        case 0x5e85d8u: goto label_5e85d8;
        case 0x5e85e0u: goto label_5e85e0;
        case 0x5e85e8u: goto label_5e85e8;
        case 0x5e85f0u: goto label_5e85f0;
        case 0x5e85f8u: goto label_5e85f8;
        case 0x5e8600u: goto label_5e8600;
        case 0x5e8650u: goto label_5e8650;
        case 0x5e8664u: goto label_5e8664;
        case 0x5e8670u: goto label_5e8670;
        case 0x5e8684u: goto label_5e8684;
        case 0x5e868cu: goto label_5e868c;
        case 0x5e86a8u: goto label_5e86a8;
        case 0x5e86b0u: goto label_5e86b0;
        default: break;
    }

    ctx->pc = 0x5e8058u;

label_5e8058:
    // 0x5e8058: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5e8058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5e805c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e805cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8060: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5e8060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5e8064: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e8064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8068: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5e8068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5e806c: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x5e806cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x5e8070: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x5e8070u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x5e8074: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5e8074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5e8078: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5e8078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5e807c: 0x2610da40  addiu       $s0, $s0, -0x25C0
    ctx->pc = 0x5e807cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957632));
    // 0x5e8080: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x5e8080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5e8084: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E8084u;
    SET_GPR_U32(ctx, 31, 0x5E808Cu);
    ctx->pc = 0x5E8088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8084u;
    // 0x5e8088: 0x263171c0  addiu       $s1, $s1, 0x71C0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 29120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E8084u, 0x5E808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E808Cu;
label_5e808c:
    // 0x5e808c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5E808Cu;
    SET_GPR_U32(ctx, 31, 0x5E8094u);
    ctx->pc = 0x5E8090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E808Cu;
    // 0x5e8090: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5E808Cu, 0x5E8094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8094u;
label_5e8094:
    // 0x5e8094: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5e8094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8098: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e8098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e809c: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5E809Cu;
    SET_GPR_U32(ctx, 31, 0x5E80A4u);
    ctx->pc = 0x5E80A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E809Cu;
    // 0x5e80a0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5E809Cu, 0x5E80A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E80A4u;
label_5e80a4:
    // 0x5e80a4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E80A4u;
    SET_GPR_U32(ctx, 31, 0x5E80ACu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E80A4u, 0x5E80ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E80ACu;
label_5e80ac:
    // 0x5e80ac: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x5e80acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x5e80b0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5e80b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5e80b4: 0x247071d0  addiu       $s0, $v1, 0x71D0
    ctx->pc = 0x5e80b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 29136));
    // 0x5e80b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e80b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e80bc: 0x24a571c8  addiu       $a1, $a1, 0x71C8
    ctx->pc = 0x5e80bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29128));
    // 0x5e80c0: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5E80C0u;
    SET_GPR_U32(ctx, 31, 0x5E80C8u);
    ctx->pc = 0x5E80C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E80C0u;
    // 0x5e80c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5E80C0u, 0x5E80C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E80C8u;
label_5e80c8:
    // 0x5e80c8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E80C8u;
    {
        const bool branch_taken_0x5e80c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e80c8) {
            ctx->pc = 0x5E80ECu;
            goto label_5e80ec;
        }
    }
    ctx->pc = 0x5E80D0u;
    // 0x5e80d0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E80D0u;
    SET_GPR_U32(ctx, 31, 0x5E80D8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E80D0u, 0x5E80D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E80D8u;
label_5e80d8:
    // 0x5e80d8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5e80d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5e80dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e80dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e80e0: 0x24a571d8  addiu       $a1, $a1, 0x71D8
    ctx->pc = 0x5e80e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29144));
    // 0x5e80e4: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5E80E4u;
    SET_GPR_U32(ctx, 31, 0x5E80ECu);
    ctx->pc = 0x5E80E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E80E4u;
    // 0x5e80e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5E80E4u, 0x5E80ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E80ECu;
label_5e80ec:
    // 0x5e80ec: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5E80ECu;
    SET_GPR_U32(ctx, 31, 0x5E80F4u);
    ctx->pc = 0x5E80F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E80ECu;
    // 0x5e80f0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5E80ECu, 0x5E80F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E80F4u;
label_5e80f4:
    // 0x5e80f4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5e80f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5e80f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5e80f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5e80fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5e80fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5e8100: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5e8100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5e8104: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5e8104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5e8108: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5e8108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e810c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5e810cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e8110: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5e8110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e8114: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5e8114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e8118: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E8118u;
    {
        const bool branch_taken_0x5e8118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8118u;
        // 0x5e811c: 0x2e42000b  sltiu       $v0, $s2, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8118) {
            ctx->pc = 0x5E8124u;
            goto label_5e8124;
        }
    }
    ctx->pc = 0x5E8120u;
label_5e8120:
    // 0x5e8120: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x5e8120u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_5e8124:
    // 0x5e8124: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E8124u;
    {
        const bool branch_taken_0x5e8124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e8124) {
            ctx->pc = 0x5E814Cu;
            goto label_5e814c;
        }
    }
    ctx->pc = 0x5E812Cu;
    // 0x5e812c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5E812Cu;
    SET_GPR_U32(ctx, 31, 0x5E8134u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5E812Cu, 0x5E8134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8134u;
label_5e8134:
    // 0x5e8134: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e8134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8138: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E8138u;
    SET_GPR_U32(ctx, 31, 0x5E8140u);
    ctx->pc = 0x5E813Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8138u;
    // 0x5e813c: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E8138u, 0x5E8140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8140u;
label_5e8140:
    // 0x5e8140: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5e8140u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5e8144: 0x5470fff6  bnel        $v1, $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5E8144u;
    {
        const bool branch_taken_0x5e8144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x5e8144) {
            ctx->pc = 0x5E8148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8144u;
            // 0x5e8148: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E8120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e8120;
        }
    }
    ctx->pc = 0x5E814Cu;
label_5e814c:
    // 0x5e814c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5E814Cu;
    SET_GPR_U32(ctx, 31, 0x5E8154u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5E814Cu, 0x5E8154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8154u;
label_5e8154:
    // 0x5e8154: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x5e8154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e8158: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x5e8158u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5e815c: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x5e815cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5e8160: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x5e8160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x5e8164: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5e8164u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5e8168: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5E8168u;
    SET_GPR_U32(ctx, 31, 0x5E8170u);
    ctx->pc = 0x5E816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8168u;
    // 0x5e816c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5E8168u, 0x5E8170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8170u;
label_5e8170:
    // 0x5e8170: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5e8170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e8174: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5e8174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e8178: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5e8178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e817c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5e817cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e8180: 0x3e00008  jr          $ra
    ctx->pc = 0x5E8180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E8184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8180u;
        // 0x5e8184: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E8180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E8188u;
    // 0x5e8188: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5e8188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5e818c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5e818cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5e8190: 0xc42c72d4  lwc1        $f12, 0x72D4($at)
    ctx->pc = 0x5e8190u;
    { uint32_t bits = FAST_READ32(0x9072D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e8194: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x5e8194u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5e8198: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5e8198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5e819c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5e819cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5e81a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5e81a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e81a4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5e81a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5e81a8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5e81a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5e81ac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5e81acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e81b0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5e81b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5e81b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5e81b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5e81b8: 0xc105898  jal         func_416260
    ctx->pc = 0x5E81B8u;
    SET_GPR_U32(ctx, 31, 0x5E81C0u);
    ctx->pc = 0x5E81BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E81B8u;
    // 0x5e81bc: 0xe6340018  swc1        $f20, 0x18($s1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x5E81B8u, 0x5E81C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E81C0u;
label_5e81c0:
    // 0x5e81c0: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5e81c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5e81c4: 0x682272d7  ldl         $v0, 0x72D7($at)
    ctx->pc = 0x5e81c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29399); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e81c8: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5e81c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5e81cc: 0x6c2272d0  ldr         $v0, 0x72D0($at)
    ctx->pc = 0x5e81ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29392); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e81d0: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5e81d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e81d4: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5e81d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e81d8: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x5e81d8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e81dc: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x5E81DCu;
    SET_GPR_U32(ctx, 31, 0x5E81E4u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x5E81DCu, 0x5E81E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E81E4u;
label_5e81e4:
    // 0x5e81e4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5e81e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5e81e8: 0x682272ef  ldl         $v0, 0x72EF($at)
    ctx->pc = 0x5e81e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29423); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e81ec: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5e81ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5e81f0: 0x6c2272e8  ldr         $v0, 0x72E8($at)
    ctx->pc = 0x5e81f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29416); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e81f4: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5e81f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e81f8: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5e81f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e81fc: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x5e81fcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e8200: 0xc17821a  jal         func_5E0868
    ctx->pc = 0x5E8200u;
    SET_GPR_U32(ctx, 31, 0x5E8208u);
    ctx->pc = 0x5E0868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0868u, 0x5E8200u, 0x5E8208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8208u;
label_5e8208:
    // 0x5e8208: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e8208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e820c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5e820cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e8210: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x5E8210u;
    SET_GPR_U32(ctx, 31, 0x5E8218u);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x5E8210u, 0x5E8218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8218u;
label_5e8218:
    // 0x5e8218: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e8218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e821c: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5E821Cu;
    SET_GPR_U32(ctx, 31, 0x5E8224u);
    ctx->pc = 0x5E8220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E821Cu;
    // 0x5e8220: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5E821Cu, 0x5E8224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8224u;
label_5e8224:
    // 0x5e8224: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e8224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e8228: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5E8228u;
    SET_GPR_U32(ctx, 31, 0x5E8230u);
    ctx->pc = 0x5E822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8228u;
    // 0x5e822c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5E8228u, 0x5E8230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8230u;
label_5e8230:
    // 0x5e8230: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5E8230u;
    SET_GPR_U32(ctx, 31, 0x5E8238u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5E8230u, 0x5E8238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8238u;
label_5e8238:
    // 0x5e8238: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E8238u;
    {
        const bool branch_taken_0x5e8238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8238u;
        // 0x5e823c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8238) {
            ctx->pc = 0x5E825Cu;
            goto label_5e825c;
        }
    }
    ctx->pc = 0x5E8240u;
    // 0x5e8240: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5e8240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5e8244: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5e8244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5e8248: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E8248u;
    {
        const bool branch_taken_0x5e8248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5e8248) {
            ctx->pc = 0x5E825Cu;
            goto label_5e825c;
        }
    }
    ctx->pc = 0x5E8250u;
    // 0x5e8250: 0xc10f68e  jal         func_43DA38
    ctx->pc = 0x5E8250u;
    SET_GPR_U32(ctx, 31, 0x5E8258u);
    ctx->pc = 0x43DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA38u, 0x5E8250u, 0x5E8258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8258u;
label_5e8258:
    // 0x5e8258: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5e8258u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_5e825c:
    // 0x5e825c: 0xc10f4c0  jal         func_43D300
    ctx->pc = 0x5E825Cu;
    SET_GPR_U32(ctx, 31, 0x5E8264u);
    ctx->pc = 0x5E8260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E825Cu;
    // 0x5e8260: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D300u, 0x5E825Cu, 0x5E8264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8264u;
label_5e8264:
    // 0x5e8264: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x5E8264u;
    SET_GPR_U32(ctx, 31, 0x5E826Cu);
    ctx->pc = 0x5E8268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8264u;
    // 0x5e8268: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x5E8264u, 0x5E826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E826Cu;
label_5e826c:
    // 0x5e826c: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5E826Cu;
    SET_GPR_U32(ctx, 31, 0x5E8274u);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5E826Cu, 0x5E8274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8274u;
label_5e8274:
    // 0x5e8274: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5E8274u;
    SET_GPR_U32(ctx, 31, 0x5E827Cu);
    ctx->pc = 0x5E8278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8274u;
    // 0x5e8278: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5E8274u, 0x5E827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E827Cu;
label_5e827c:
    // 0x5e827c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5E827Cu;
    SET_GPR_U32(ctx, 31, 0x5E8284u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5E827Cu, 0x5E8284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8284u;
label_5e8284:
    // 0x5e8284: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x5E8284u;
    {
        const bool branch_taken_0x5e8284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e8284) {
            ctx->pc = 0x5E8288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8284u;
            // 0x5e8288: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E831Cu;
            goto label_5e831c;
        }
    }
    ctx->pc = 0x5E828Cu;
    // 0x5e828c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5E828Cu;
    SET_GPR_U32(ctx, 31, 0x5E8294u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5E828Cu, 0x5E8294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8294u;
label_5e8294:
    // 0x5e8294: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E8294u;
    {
        const bool branch_taken_0x5e8294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e8294) {
            ctx->pc = 0x5E82ACu;
            goto label_5e82ac;
        }
    }
    ctx->pc = 0x5E829Cu;
    // 0x5e829c: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x5e829cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x5e82a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5e82a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e82a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5E82A4u;
    {
        const bool branch_taken_0x5e82a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e82a4) {
            ctx->pc = 0x5E82C8u;
            goto label_5e82c8;
        }
    }
    ctx->pc = 0x5E82ACu;
label_5e82ac:
    // 0x5e82ac: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5E82ACu;
    SET_GPR_U32(ctx, 31, 0x5E82B4u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5E82ACu, 0x5E82B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E82B4u;
label_5e82b4:
    // 0x5e82b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e82b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e82b8: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E82B8u;
    {
        const bool branch_taken_0x5e82b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5e82b8) {
            ctx->pc = 0x5E82E0u;
            goto label_5e82e0;
        }
    }
    ctx->pc = 0x5E82C0u;
    // 0x5e82c0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5e82c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5e82c4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5e82c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5e82c8:
    // 0x5e82c8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5e82c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5e82cc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5e82ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5e82d0: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5E82D0u;
    SET_GPR_U32(ctx, 31, 0x5E82D8u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5E82D0u, 0x5E82D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E82D8u;
label_5e82d8:
    // 0x5e82d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5E82D8u;
    {
        const bool branch_taken_0x5e82d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E82DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E82D8u;
        // 0x5e82dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e82d8) {
            ctx->pc = 0x5E82FCu;
            goto label_5e82fc;
        }
    }
    ctx->pc = 0x5E82E0u;
label_5e82e0:
    // 0x5e82e0: 0x3c0141e0  lui         $at, 0x41E0
    ctx->pc = 0x5e82e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16864 << 16));
    // 0x5e82e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5e82e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e82e8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5e82e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5e82ec: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5e82ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5e82f0: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5E82F0u;
    SET_GPR_U32(ctx, 31, 0x5E82F8u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5E82F0u, 0x5E82F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E82F8u;
label_5e82f8:
    // 0x5e82f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e82f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5e82fc:
    // 0x5e82fc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5e82fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e8300: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5E8300u;
    SET_GPR_U32(ctx, 31, 0x5E8308u);
    ctx->pc = 0x5E8304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8300u;
    // 0x5e8304: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5E8300u, 0x5E8308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8308u;
label_5e8308:
    // 0x5e8308: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5e8308u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e830c: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x5E830Cu;
    SET_GPR_U32(ctx, 31, 0x5E8314u);
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x5E830Cu, 0x5E8314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8314u;
label_5e8314:
    // 0x5e8314: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5E8314u;
    {
        const bool branch_taken_0x5e8314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e8314) {
            ctx->pc = 0x5E83A4u;
            goto label_5e83a4;
        }
    }
    ctx->pc = 0x5E831Cu;
label_5e831c:
    // 0x5e831c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5e831cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5e8320: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5E8320u;
    {
        const bool branch_taken_0x5e8320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e8320) {
            ctx->pc = 0x5E836Cu;
            goto label_5e836c;
        }
    }
    ctx->pc = 0x5E8328u;
    // 0x5e8328: 0x3c0142c7  lui         $at, 0x42C7
    ctx->pc = 0x5e8328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17095 << 16));
    // 0x5e832c: 0x3421fae1  ori         $at, $at, 0xFAE1
    ctx->pc = 0x5e832cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)64225);
    // 0x5e8330: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5e8330u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5e8334: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5e8334u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e8338: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5E8338u;
    SET_GPR_U32(ctx, 31, 0x5E8340u);
    ctx->pc = 0x5E833Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8338u;
    // 0x5e833c: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5E8338u, 0x5E8340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8340u;
label_5e8340:
    // 0x5e8340: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e8340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e8344: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5e8344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e8348: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5E8348u;
    SET_GPR_U32(ctx, 31, 0x5E8350u);
    ctx->pc = 0x5E834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8348u;
    // 0x5e834c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5E8348u, 0x5E8350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8350u;
label_5e8350:
    // 0x5e8350: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x5E8350u;
    SET_GPR_U32(ctx, 31, 0x5E8358u);
    ctx->pc = 0x5E8354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8350u;
    // 0x5e8354: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x5E8350u, 0x5E8358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8358u;
label_5e8358:
    // 0x5e8358: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x5e8358u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
    // 0x5e835c: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x5E835Cu;
    SET_GPR_U32(ctx, 31, 0x5E8364u);
    ctx->pc = 0x5E8360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E835Cu;
    // 0x5e8360: 0x2484da50  addiu       $a0, $a0, -0x25B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x5E835Cu, 0x5E8364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8364u;
label_5e8364:
    // 0x5e8364: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5E8364u;
    {
        const bool branch_taken_0x5e8364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e8364) {
            ctx->pc = 0x5E83A4u;
            goto label_5e83a4;
        }
    }
    ctx->pc = 0x5E836Cu;
label_5e836c:
    // 0x5e836c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5e836cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5e8370: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5e8370u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5e8374: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5E8374u;
    SET_GPR_U32(ctx, 31, 0x5E837Cu);
    ctx->pc = 0x5E8378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8374u;
    // 0x5e8378: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5E8374u, 0x5E837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E837Cu;
label_5e837c:
    // 0x5e837c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e837cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8380: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5e8380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e8384: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5E8384u;
    SET_GPR_U32(ctx, 31, 0x5E838Cu);
    ctx->pc = 0x5E8388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8384u;
    // 0x5e8388: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5E8384u, 0x5E838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E838Cu;
label_5e838c:
    // 0x5e838c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5e838cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e8390: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x5E8390u;
    SET_GPR_U32(ctx, 31, 0x5E8398u);
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x5E8390u, 0x5E8398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8398u;
label_5e8398:
    // 0x5e8398: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x5e8398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
    // 0x5e839c: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x5E839Cu;
    SET_GPR_U32(ctx, 31, 0x5E83A4u);
    ctx->pc = 0x5E83A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E839Cu;
    // 0x5e83a0: 0x2484da30  addiu       $a0, $a0, -0x25D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x5E839Cu, 0x5E83A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E83A4u;
label_5e83a4:
    // 0x5e83a4: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x5E83A4u;
    SET_GPR_U32(ctx, 31, 0x5E83ACu);
    ctx->pc = 0x5E83A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E83A4u;
    // 0x5e83a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x5E83A4u, 0x5E83ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E83ACu;
label_5e83ac:
    // 0x5e83ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e83acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e83b0: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5E83B0u;
    SET_GPR_U32(ctx, 31, 0x5E83B8u);
    ctx->pc = 0x5E83B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E83B0u;
    // 0x5e83b4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5E83B0u, 0x5E83B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E83B8u;
label_5e83b8:
    // 0x5e83b8: 0xc164c94  jal         func_593250
    ctx->pc = 0x5E83B8u;
    SET_GPR_U32(ctx, 31, 0x5E83C0u);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x5E83B8u, 0x5E83C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E83C0u;
label_5e83c0:
    // 0x5e83c0: 0xc17a016  jal         func_5E8058
    ctx->pc = 0x5E83C0u;
    SET_GPR_U32(ctx, 31, 0x5E83C8u);
    ctx->pc = 0x5E83C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E83C0u;
    // 0x5e83c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E8058u;
    goto label_5e8058;
    ctx->pc = 0x5E83C8u;
label_5e83c8:
    // 0x5e83c8: 0xc179e6a  jal         func_5E79A8
    ctx->pc = 0x5E83C8u;
    SET_GPR_U32(ctx, 31, 0x5E83D0u);
    ctx->pc = 0x5E83CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E83C8u;
    // 0x5e83cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E79A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E79A8u, 0x5E83C8u, 0x5E83D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E83D0u;
label_5e83d0:
    // 0x5e83d0: 0xc179f56  jal         func_5E7D58
    ctx->pc = 0x5E83D0u;
    SET_GPR_U32(ctx, 31, 0x5E83D8u);
    ctx->pc = 0x5E83D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E83D0u;
    // 0x5e83d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7D58u, 0x5E83D0u, 0x5E83D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E83D8u;
label_5e83d8:
    // 0x5e83d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E83D8u;
    {
        const bool branch_taken_0x5e83d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E83DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E83D8u;
        // 0x5e83dc: 0x2a02000b  slti        $v0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e83d8) {
            ctx->pc = 0x5E83E4u;
            goto label_5e83e4;
        }
    }
    ctx->pc = 0x5E83E0u;
label_5e83e0:
    // 0x5e83e0: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x5e83e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
label_5e83e4:
    // 0x5e83e4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5E83E4u;
    {
        const bool branch_taken_0x5e83e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e83e4) {
            ctx->pc = 0x5E8410u;
            goto label_5e8410;
        }
    }
    ctx->pc = 0x5E83ECu;
    // 0x5e83ec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5E83ECu;
    SET_GPR_U32(ctx, 31, 0x5E83F4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5E83ECu, 0x5E83F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E83F4u;
label_5e83f4:
    // 0x5e83f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e83f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e83f8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E83F8u;
    SET_GPR_U32(ctx, 31, 0x5E8400u);
    ctx->pc = 0x5E83FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E83F8u;
    // 0x5e83fc: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E83F8u, 0x5E8400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8400u;
label_5e8400:
    // 0x5e8400: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5e8400u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8404: 0x92620b30  lbu         $v0, 0xB30($s3)
    ctx->pc = 0x5e8404u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x5e8408: 0x5452fff5  bnel        $v0, $s2, . + 4 + (-0xB << 2)
    ctx->pc = 0x5E8408u;
    {
        const bool branch_taken_0x5e8408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x5e8408) {
            ctx->pc = 0x5E840Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8408u;
            // 0x5e840c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E83E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e83e0;
        }
    }
    ctx->pc = 0x5E8410u;
label_5e8410:
    // 0x5e8410: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5E8410u;
    SET_GPR_U32(ctx, 31, 0x5E8418u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5E8410u, 0x5E8418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8418u;
label_5e8418:
    // 0x5e8418: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e8418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e841c: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5E841Cu;
    SET_GPR_U32(ctx, 31, 0x5E8424u);
    ctx->pc = 0x5E8420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E841Cu;
    // 0x5e8420: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5E841Cu, 0x5E8424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8424u;
label_5e8424:
    // 0x5e8424: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5e8424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5e8428: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5E8428u;
    {
        const bool branch_taken_0x5e8428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e8428) {
            ctx->pc = 0x5E8494u;
            goto label_5e8494;
        }
    }
    ctx->pc = 0x5E8430u;
    // 0x5e8430: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5E8430u;
    SET_GPR_U32(ctx, 31, 0x5E8438u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5E8430u, 0x5E8438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8438u;
label_5e8438:
    // 0x5e8438: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5E8438u;
    {
        const bool branch_taken_0x5e8438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8438u;
        // 0x5e843c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8438) {
            ctx->pc = 0x5E8494u;
            goto label_5e8494;
        }
    }
    ctx->pc = 0x5E8440u;
    // 0x5e8440: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5E8440u;
    SET_GPR_U32(ctx, 31, 0x5E8448u);
    ctx->pc = 0x5E8444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8440u;
    // 0x5e8444: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5E8440u, 0x5E8448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8448u;
label_5e8448:
    // 0x5e8448: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e8448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e844c: 0xc151418  jal         func_545060
    ctx->pc = 0x5E844Cu;
    SET_GPR_U32(ctx, 31, 0x5E8454u);
    ctx->pc = 0x5E8450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E844Cu;
    // 0x5e8450: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x5E844Cu, 0x5E8454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8454u;
label_5e8454:
    // 0x5e8454: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5e8454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5e8458: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5e8458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5e845c: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5E845Cu;
    SET_GPR_U32(ctx, 31, 0x5E8464u);
    ctx->pc = 0x5E8460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E845Cu;
    // 0x5e8460: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5E845Cu, 0x5E8464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8464u;
label_5e8464:
    // 0x5e8464: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e8464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8468: 0xc151418  jal         func_545060
    ctx->pc = 0x5E8468u;
    SET_GPR_U32(ctx, 31, 0x5E8470u);
    ctx->pc = 0x5E846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8468u;
    // 0x5e846c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x5E8468u, 0x5E8470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8470u;
label_5e8470:
    // 0x5e8470: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5E8470u;
    SET_GPR_U32(ctx, 31, 0x5E8478u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5E8470u, 0x5E8478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8478u;
label_5e8478:
    // 0x5e8478: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5e8478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5e847c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e847cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8480: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x5e8480u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5e8484: 0xc105d56  jal         func_417558
    ctx->pc = 0x5E8484u;
    SET_GPR_U32(ctx, 31, 0x5E848Cu);
    ctx->pc = 0x5E8488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8484u;
    // 0x5e8488: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x5E8484u, 0x5E848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E848Cu;
label_5e848c:
    // 0x5e848c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5E848Cu;
    {
        const bool branch_taken_0x5e848c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e848c) {
            ctx->pc = 0x5E84C4u;
            goto label_5e84c4;
        }
    }
    ctx->pc = 0x5E8494u;
label_5e8494:
    // 0x5e8494: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5E8494u;
    SET_GPR_U32(ctx, 31, 0x5E849Cu);
    ctx->pc = 0x5E8498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8494u;
    // 0x5e8498: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5E8494u, 0x5E849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E849Cu;
label_5e849c:
    // 0x5e849c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e849cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e84a0: 0xc151418  jal         func_545060
    ctx->pc = 0x5E84A0u;
    SET_GPR_U32(ctx, 31, 0x5E84A8u);
    ctx->pc = 0x5E84A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E84A0u;
    // 0x5e84a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x5E84A0u, 0x5E84A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E84A8u;
label_5e84a8:
    // 0x5e84a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5E84A8u;
    SET_GPR_U32(ctx, 31, 0x5E84B0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5E84A8u, 0x5E84B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E84B0u;
label_5e84b0:
    // 0x5e84b0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5e84b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5e84b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e84b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e84b8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x5e84b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5e84bc: 0xc105d56  jal         func_417558
    ctx->pc = 0x5E84BCu;
    SET_GPR_U32(ctx, 31, 0x5E84C4u);
    ctx->pc = 0x5E84C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E84BCu;
    // 0x5e84c0: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x5E84BCu, 0x5E84C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E84C4u;
label_5e84c4:
    // 0x5e84c4: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x5E84C4u;
    SET_GPR_U32(ctx, 31, 0x5E84CCu);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x5E84C4u, 0x5E84CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E84CCu;
label_5e84cc:
    // 0x5e84cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e84ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e84d0: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x5E84D0u;
    SET_GPR_U32(ctx, 31, 0x5E84D8u);
    ctx->pc = 0x5E84D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E84D0u;
    // 0x5e84d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x5E84D0u, 0x5E84D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E84D8u;
label_5e84d8:
    // 0x5e84d8: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5E84D8u;
    SET_GPR_U32(ctx, 31, 0x5E84E0u);
    ctx->pc = 0x5E84DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E84D8u;
    // 0x5e84dc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5E84D8u, 0x5E84E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E84E0u;
label_5e84e0:
    // 0x5e84e0: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x5E84E0u;
    SET_GPR_U32(ctx, 31, 0x5E84E8u);
    ctx->pc = 0x5E84E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E84E0u;
    // 0x5e84e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x5E84E0u, 0x5E84E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E84E8u;
label_5e84e8:
    // 0x5e84e8: 0xc105eb0  jal         func_417AC0
    ctx->pc = 0x5E84E8u;
    SET_GPR_U32(ctx, 31, 0x5E84F0u);
    ctx->pc = 0x417AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AC0u, 0x5E84E8u, 0x5E84F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E84F0u;
label_5e84f0:
    // 0x5e84f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e84f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e84f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5e84f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e84f8: 0xc105d8e  jal         func_417638
    ctx->pc = 0x5E84F8u;
    SET_GPR_U32(ctx, 31, 0x5E8500u);
    ctx->pc = 0x5E84FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E84F8u;
    // 0x5e84fc: 0x2405008d  addiu       $a1, $zero, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417638u, 0x5E84F8u, 0x5E8500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8500u;
label_5e8500:
    // 0x5e8500: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e8500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e8504: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E8504u;
    SET_GPR_U32(ctx, 31, 0x5E850Cu);
    ctx->pc = 0x5E8508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8504u;
    // 0x5e8508: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E8504u, 0x5E850Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E850Cu;
label_5e850c:
    // 0x5e850c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e850cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8510: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x5e8510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5e8514: 0xc105d8e  jal         func_417638
    ctx->pc = 0x5E8514u;
    SET_GPR_U32(ctx, 31, 0x5E851Cu);
    ctx->pc = 0x5E8518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8514u;
    // 0x5e8518: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417638u, 0x5E8514u, 0x5E851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E851Cu;
label_5e851c:
    // 0x5e851c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5E851Cu;
    SET_GPR_U32(ctx, 31, 0x5E8524u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5E851Cu, 0x5E8524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8524u;
label_5e8524:
    // 0x5e8524: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x5E8524u;
    {
        const bool branch_taken_0x5e8524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e8524) {
            ctx->pc = 0x5E8528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8524u;
            // 0x5e8528: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E8588u;
            goto label_5e8588;
        }
    }
    ctx->pc = 0x5E852Cu;
    // 0x5e852c: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x5e852cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x5e8530: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5E8530u;
    SET_GPR_U32(ctx, 31, 0x5E8538u);
    ctx->pc = 0x5E8534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8530u;
    // 0x5e8534: 0x2610da60  addiu       $s0, $s0, -0x25A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5E8530u, 0x5E8538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8538u;
label_5e8538:
    // 0x5e8538: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e8538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e853c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5e853cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8540: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5E8540u;
    SET_GPR_U32(ctx, 31, 0x5E8548u);
    ctx->pc = 0x5E8544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8540u;
    // 0x5e8544: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5E8540u, 0x5E8548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8548u;
label_5e8548:
    // 0x5e8548: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5E8548u;
    SET_GPR_U32(ctx, 31, 0x5E8550u);
    ctx->pc = 0x5E854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8548u;
    // 0x5e854c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5E8548u, 0x5E8550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8550u;
label_5e8550:
    // 0x5e8550: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5e8550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8554: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e8554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8558: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5E8558u;
    SET_GPR_U32(ctx, 31, 0x5E8560u);
    ctx->pc = 0x5E855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8558u;
    // 0x5e855c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5E8558u, 0x5E8560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8560u;
label_5e8560:
    // 0x5e8560: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e8560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8564: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5E8564u;
    SET_GPR_U32(ctx, 31, 0x5E856Cu);
    ctx->pc = 0x5E8568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8564u;
    // 0x5e8568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5E8564u, 0x5E856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E856Cu;
label_5e856c:
    // 0x5e856c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5e856cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5e8570: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5e8570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e8574: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5e8574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5e8578: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5E8578u;
    SET_GPR_U32(ctx, 31, 0x5E8580u);
    ctx->pc = 0x5E857Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8578u;
    // 0x5e857c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5E8578u, 0x5E8580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8580u;
label_5e8580:
    // 0x5e8580: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5E8580u;
    {
        const bool branch_taken_0x5e8580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e8580) {
            ctx->pc = 0x5E85D8u;
            goto label_5e85d8;
        }
    }
    ctx->pc = 0x5E8588u;
label_5e8588:
    // 0x5e8588: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5e8588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5e858c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e858cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8590: 0x24a5da70  addiu       $a1, $a1, -0x2590
    ctx->pc = 0x5e8590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957680));
    // 0x5e8594: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5e8594u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5e8598: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5E8598u;
    SET_GPR_U32(ctx, 31, 0x5E85A0u);
    ctx->pc = 0x5E859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8598u;
    // 0x5e859c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5E8598u, 0x5E85A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E85A0u;
label_5e85a0:
    // 0x5e85a0: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5E85A0u;
    SET_GPR_U32(ctx, 31, 0x5E85A8u);
    ctx->pc = 0x5E85A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E85A0u;
    // 0x5e85a4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5E85A0u, 0x5E85A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E85A8u;
label_5e85a8:
    // 0x5e85a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5e85a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e85ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e85acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e85b0: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5E85B0u;
    SET_GPR_U32(ctx, 31, 0x5E85B8u);
    ctx->pc = 0x5E85B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E85B0u;
    // 0x5e85b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5E85B0u, 0x5E85B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E85B8u;
label_5e85b8:
    // 0x5e85b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e85b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e85bc: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5E85BCu;
    SET_GPR_U32(ctx, 31, 0x5E85C4u);
    ctx->pc = 0x5E85C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E85BCu;
    // 0x5e85c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5E85BCu, 0x5E85C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E85C4u;
label_5e85c4:
    // 0x5e85c4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5e85c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5e85c8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5e85c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e85cc: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5e85ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5e85d0: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5E85D0u;
    SET_GPR_U32(ctx, 31, 0x5E85D8u);
    ctx->pc = 0x5E85D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E85D0u;
    // 0x5e85d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5E85D0u, 0x5E85D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E85D8u;
label_5e85d8:
    // 0x5e85d8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E85D8u;
    SET_GPR_U32(ctx, 31, 0x5E85E0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E85D8u, 0x5E85E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E85E0u;
label_5e85e0:
    // 0x5e85e0: 0xc1248ec  jal         func_4923B0
    ctx->pc = 0x5E85E0u;
    SET_GPR_U32(ctx, 31, 0x5E85E8u);
    ctx->pc = 0x5E85E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E85E0u;
    // 0x5e85e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4923B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4923B0u, 0x5E85E0u, 0x5E85E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E85E8u;
label_5e85e8:
    // 0x5e85e8: 0xc1248dc  jal         func_492370
    ctx->pc = 0x5E85E8u;
    SET_GPR_U32(ctx, 31, 0x5E85F0u);
    ctx->pc = 0x5E85ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E85E8u;
    // 0x5e85ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492370u, 0x5E85E8u, 0x5E85F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E85F0u;
label_5e85f0:
    // 0x5e85f0: 0xc1248e0  jal         func_492380
    ctx->pc = 0x5E85F0u;
    SET_GPR_U32(ctx, 31, 0x5E85F8u);
    ctx->pc = 0x5E85F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E85F0u;
    // 0x5e85f4: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492380u, 0x5E85F0u, 0x5E85F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E85F8u;
label_5e85f8:
    // 0x5e85f8: 0xc124890  jal         func_492240
    ctx->pc = 0x5E85F8u;
    SET_GPR_U32(ctx, 31, 0x5E8600u);
    ctx->pc = 0x5E85FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E85F8u;
    // 0x5e85fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5E85F8u, 0x5E8600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8600u;
label_5e8600:
    // 0x5e8600: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5e8600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e8604: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5e8604u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e8608: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5e8608u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e860c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5e860cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e8610: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5e8610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e8614: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5e8614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e8618: 0x3e00008  jr          $ra
    ctx->pc = 0x5E8618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8618u;
        // 0x5e861c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E8618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E8620u;
    // 0x5e8620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e8620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e8624: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x5e8624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x5e8628: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e8628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e862c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e862cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e8630: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x5e8630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e8634: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x5e8634u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x5e8638: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5e8638u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e863c: 0x0  nop
    ctx->pc = 0x5e863cu;
    // NOP
    // 0x5e8640: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5E8640u;
    {
        const bool branch_taken_0x5e8640 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E8644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8640u;
        // 0x5e8644: 0xe4800018  swc1        $f0, 0x18($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8640) {
            ctx->pc = 0x5E868Cu;
            goto label_5e868c;
        }
    }
    ctx->pc = 0x5E8648u;
    // 0x5e8648: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5E8648u;
    SET_GPR_U32(ctx, 31, 0x5E8650u);
    ctx->pc = 0x5E864Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8648u;
    // 0x5e864c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5E8648u, 0x5E8650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8650u;
label_5e8650:
    // 0x5e8650: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5e8650u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5e8654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e8654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8658: 0x24c671e0  addiu       $a2, $a2, 0x71E0
    ctx->pc = 0x5e8658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29152));
    // 0x5e865c: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5E865Cu;
    SET_GPR_U32(ctx, 31, 0x5E8664u);
    ctx->pc = 0x5E8660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E865Cu;
    // 0x5e8660: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5E865Cu, 0x5E8664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8664u;
label_5e8664:
    // 0x5e8664: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e8664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8668: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5E8668u;
    SET_GPR_U32(ctx, 31, 0x5E8670u);
    ctx->pc = 0x5E866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8668u;
    // 0x5e866c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5E8668u, 0x5E8670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8670u;
label_5e8670:
    // 0x5e8670: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5e8670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8674: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5e8674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5e8678: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5e8678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e867c: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5E867Cu;
    SET_GPR_U32(ctx, 31, 0x5E8684u);
    ctx->pc = 0x5E8680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E867Cu;
    // 0x5e8680: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5E867Cu, 0x5E8684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8684u;
label_5e8684:
    // 0x5e8684: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x5E8684u;
    SET_GPR_U32(ctx, 31, 0x5E868Cu);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x5E8684u, 0x5E868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E868Cu;
label_5e868c:
    // 0x5e868c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e868cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e8690: 0x3e00008  jr          $ra
    ctx->pc = 0x5E8690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E8694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8690u;
        // 0x5e8694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E8690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E8698u;
    // 0x5e8698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e8698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e869c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e869cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e86a0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5E86A0u;
    SET_GPR_U32(ctx, 31, 0x5E86A8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5E86A0u, 0x5E86A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E86A8u;
label_5e86a8:
    // 0x5e86a8: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x5E86A8u;
    SET_GPR_U32(ctx, 31, 0x5E86B0u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x5E86A8u, 0x5E86B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E86B0u;
label_5e86b0:
    // 0x5e86b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e86b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e86b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5E86B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E86B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E86B4u;
        // 0x5e86b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E86B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E86BCu;
    // 0x5e86bc: 0x0  nop
    ctx->pc = 0x5e86bcu;
    // NOP
}

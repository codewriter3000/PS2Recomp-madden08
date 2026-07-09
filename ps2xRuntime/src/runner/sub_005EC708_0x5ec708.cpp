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

// Function: sub_005EC708
// Address: 0x5ec708 - 0x5ecd10
void sub_005EC708_0x5ec708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EC708_0x5ec708");
#endif

    switch (ctx->pc) {
        case 0x5ec744u: goto label_5ec744;
        case 0x5ec754u: goto label_5ec754;
        case 0x5ec75cu: goto label_5ec75c;
        case 0x5ec774u: goto label_5ec774;
        case 0x5ec77cu: goto label_5ec77c;
        case 0x5ec794u: goto label_5ec794;
        case 0x5ec79cu: goto label_5ec79c;
        case 0x5ec7a4u: goto label_5ec7a4;
        case 0x5ec7acu: goto label_5ec7ac;
        case 0x5ec7d0u: goto label_5ec7d0;
        case 0x5ec7d8u: goto label_5ec7d8;
        case 0x5ec7e4u: goto label_5ec7e4;
        case 0x5ec860u: goto label_5ec860;
        case 0x5ec888u: goto label_5ec888;
        case 0x5ec894u: goto label_5ec894;
        case 0x5ec8a0u: goto label_5ec8a0;
        case 0x5ec8a8u: goto label_5ec8a8;
        case 0x5ec8c8u: goto label_5ec8c8;
        case 0x5ec8dcu: goto label_5ec8dc;
        case 0x5ec908u: goto label_5ec908;
        case 0x5ec948u: goto label_5ec948;
        case 0x5ec9c4u: goto label_5ec9c4;
        case 0x5ec9d0u: goto label_5ec9d0;
        case 0x5ec9d8u: goto label_5ec9d8;
        case 0x5ec9e0u: goto label_5ec9e0;
        case 0x5ec9e8u: goto label_5ec9e8;
        case 0x5ec9fcu: goto label_5ec9fc;
        case 0x5eca08u: goto label_5eca08;
        case 0x5eca20u: goto label_5eca20;
        case 0x5eca2cu: goto label_5eca2c;
        case 0x5eca34u: goto label_5eca34;
        case 0x5eca44u: goto label_5eca44;
        case 0x5eca50u: goto label_5eca50;
        case 0x5eca60u: goto label_5eca60;
        case 0x5eca6cu: goto label_5eca6c;
        case 0x5eca80u: goto label_5eca80;
        case 0x5eca90u: goto label_5eca90;
        case 0x5eca9cu: goto label_5eca9c;
        case 0x5ecab0u: goto label_5ecab0;
        case 0x5ecab8u: goto label_5ecab8;
        case 0x5ecac8u: goto label_5ecac8;
        case 0x5ecad8u: goto label_5ecad8;
        case 0x5ecae0u: goto label_5ecae0;
        case 0x5ecae8u: goto label_5ecae8;
        case 0x5ecaf4u: goto label_5ecaf4;
        case 0x5ecafcu: goto label_5ecafc;
        case 0x5ecb04u: goto label_5ecb04;
        case 0x5ecb0cu: goto label_5ecb0c;
        case 0x5ecb1cu: goto label_5ecb1c;
        case 0x5ecb28u: goto label_5ecb28;
        case 0x5ecb38u: goto label_5ecb38;
        case 0x5ecb40u: goto label_5ecb40;
        case 0x5ecb54u: goto label_5ecb54;
        case 0x5ecb64u: goto label_5ecb64;
        case 0x5ecb6cu: goto label_5ecb6c;
        case 0x5ecb7cu: goto label_5ecb7c;
        case 0x5ecb88u: goto label_5ecb88;
        case 0x5ecb9cu: goto label_5ecb9c;
        case 0x5ecbbcu: goto label_5ecbbc;
        case 0x5ecbc4u: goto label_5ecbc4;
        case 0x5ecbd4u: goto label_5ecbd4;
        case 0x5ecbe0u: goto label_5ecbe0;
        case 0x5ecbf4u: goto label_5ecbf4;
        case 0x5ecbfcu: goto label_5ecbfc;
        case 0x5ecc04u: goto label_5ecc04;
        case 0x5ecc14u: goto label_5ecc14;
        case 0x5ecc20u: goto label_5ecc20;
        case 0x5ecc2cu: goto label_5ecc2c;
        case 0x5ecc38u: goto label_5ecc38;
        case 0x5ecc44u: goto label_5ecc44;
        case 0x5ecc4cu: goto label_5ecc4c;
        case 0x5ecc54u: goto label_5ecc54;
        case 0x5ecc5cu: goto label_5ecc5c;
        case 0x5ecc74u: goto label_5ecc74;
        case 0x5eccc0u: goto label_5eccc0;
        case 0x5eccd4u: goto label_5eccd4;
        case 0x5ecce0u: goto label_5ecce0;
        case 0x5eccf4u: goto label_5eccf4;
        case 0x5eccfcu: goto label_5eccfc;
        default: break;
    }

    ctx->pc = 0x5ec708u;

label_5ec708:
    // 0x5ec708: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5ec708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5ec70c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ec70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec710: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5ec710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5ec714: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5ec714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5ec718: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5ec718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5ec71c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x5ec71cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5ec720: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5ec720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5ec724: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5ec724u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec728: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5ec728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5ec72c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5ec72cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ec730: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5ec730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5ec734: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5ec734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5ec738: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5ec738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5ec73c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EC73Cu;
    SET_GPR_U32(ctx, 31, 0x5EC744u);
    ctx->pc = 0x5EC740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC73Cu;
    // 0x5ec740: 0x241500ff  addiu       $s5, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EC73Cu, 0x5EC744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC744u;
label_5ec744:
    // 0x5ec744: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x5ec744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5ec748: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ec748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec74c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EC74Cu;
    SET_GPR_U32(ctx, 31, 0x5EC754u);
    ctx->pc = 0x5EC750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC74Cu;
    // 0x5ec750: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EC74Cu, 0x5EC754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC754u;
label_5ec754:
    // 0x5ec754: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EC754u;
    SET_GPR_U32(ctx, 31, 0x5EC75Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EC754u, 0x5EC75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC75Cu;
label_5ec75c:
    // 0x5ec75c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ec75cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ec760: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5ec760u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5ec764: 0x24a5de88  addiu       $a1, $a1, -0x2178
    ctx->pc = 0x5ec764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958728));
    // 0x5ec768: 0x24c6de98  addiu       $a2, $a2, -0x2168
    ctx->pc = 0x5ec768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958744));
    // 0x5ec76c: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5EC76Cu;
    SET_GPR_U32(ctx, 31, 0x5EC774u);
    ctx->pc = 0x5EC770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC76Cu;
    // 0x5ec770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5EC76Cu, 0x5EC774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC774u;
label_5ec774:
    // 0x5ec774: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EC774u;
    SET_GPR_U32(ctx, 31, 0x5EC77Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EC774u, 0x5EC77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC77Cu;
label_5ec77c:
    // 0x5ec77c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5ec77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5ec780: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5ec780u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5ec784: 0x24a57208  addiu       $a1, $a1, 0x7208
    ctx->pc = 0x5ec784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29192));
    // 0x5ec788: 0x24c6dea8  addiu       $a2, $a2, -0x2158
    ctx->pc = 0x5ec788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958760));
    // 0x5ec78c: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5EC78Cu;
    SET_GPR_U32(ctx, 31, 0x5EC794u);
    ctx->pc = 0x5EC790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC78Cu;
    // 0x5ec790: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5EC78Cu, 0x5EC794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC794u;
label_5ec794:
    // 0x5ec794: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EC794u;
    SET_GPR_U32(ctx, 31, 0x5EC79Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EC794u, 0x5EC79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC79Cu;
label_5ec79c:
    // 0x5ec79c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5EC79Cu;
    SET_GPR_U32(ctx, 31, 0x5EC7A4u);
    ctx->pc = 0x5EC7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC79Cu;
    // 0x5ec7a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5EC79Cu, 0x5EC7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC7A4u;
label_5ec7a4:
    // 0x5ec7a4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5EC7A4u;
    SET_GPR_U32(ctx, 31, 0x5EC7ACu);
    ctx->pc = 0x5EC7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC7A4u;
    // 0x5ec7a8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5EC7A4u, 0x5EC7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC7ACu;
label_5ec7ac:
    // 0x5ec7ac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ec7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ec7b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ec7b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ec7b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ec7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ec7b8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5ec7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5ec7bc: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5ec7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5ec7c0: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5ec7c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ec7c4: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5ec7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ec7c8: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x5ec7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ec7cc: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x5ec7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ec7d0:
    // 0x5ec7d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EC7D0u;
    SET_GPR_U32(ctx, 31, 0x5EC7D8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EC7D0u, 0x5EC7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC7D8u;
label_5ec7d8:
    // 0x5ec7d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ec7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec7dc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EC7DCu;
    SET_GPR_U32(ctx, 31, 0x5EC7E4u);
    ctx->pc = 0x5EC7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC7DCu;
    // 0x5ec7e0: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EC7DCu, 0x5EC7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC7E4u;
label_5ec7e4:
    // 0x5ec7e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ec7e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec7e8: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5ec7e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5ec7ec: 0x5440005b  bnel        $v0, $zero, . + 4 + (0x5B << 2)
    ctx->pc = 0x5EC7ECu;
    {
        const bool branch_taken_0x5ec7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ec7ec) {
            ctx->pc = 0x5EC7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC7ECu;
            // 0x5ec7f0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC95Cu;
            goto label_5ec95c;
        }
    }
    ctx->pc = 0x5EC7F4u;
    // 0x5ec7f4: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x5ec7f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5ec7f8: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5ec7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5ec7fc: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5ec7fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec800: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5ec800u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ec804: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5ec804u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5ec808: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5ec808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5ec80c: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5ec80cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5ec810: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5ec810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5ec814: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5ec814u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5ec818: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x5ec818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5ec81c: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x5ec81cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5ec820: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x5ec820u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ec824: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x5ec824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ec828: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5ec828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ec82c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5ec82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ec830: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5ec830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5ec834: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5ec834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5ec838: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ec838u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ec83c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5ec83cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5ec840: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5ec840u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5ec844: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5ec844u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5ec848: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec84c: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC84Cu;
    {
        const bool branch_taken_0x5ec84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ec84c) {
            ctx->pc = 0x5EC850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC84Cu;
            // 0x5ec850: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC858u;
            goto label_5ec858;
        }
    }
    ctx->pc = 0x5EC854u;
    // 0x5ec854: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ec854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ec858:
    // 0x5ec858: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EC858u;
    SET_GPR_U32(ctx, 31, 0x5EC860u);
    ctx->pc = 0x5EC85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC858u;
    // 0x5ec85c: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EC858u, 0x5EC860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC860u;
label_5ec860:
    // 0x5ec860: 0xc60001c8  lwc1        $f0, 0x1C8($s0)
    ctx->pc = 0x5ec860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ec864: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5ec864u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5ec868: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5ec868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5ec86c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5ec86cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5ec870: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5ec870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5ec874: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ec874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec878: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5ec878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ec87c: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x5ec87cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x5ec880: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5EC880u;
    SET_GPR_U32(ctx, 31, 0x5EC888u);
    ctx->pc = 0x5EC884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC880u;
    // 0x5ec884: 0x460e0382  mul.s       $f14, $f0, $f14 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5EC880u, 0x5EC888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC888u;
label_5ec888:
    // 0x5ec888: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5ec888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5ec88c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EC88Cu;
    SET_GPR_U32(ctx, 31, 0x5EC894u);
    ctx->pc = 0x5EC890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC88Cu;
    // 0x5ec890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EC88Cu, 0x5EC894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC894u;
label_5ec894:
    // 0x5ec894: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ec894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec898: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EC898u;
    SET_GPR_U32(ctx, 31, 0x5EC8A0u);
    ctx->pc = 0x5EC89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC898u;
    // 0x5ec89c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EC898u, 0x5EC8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC8A0u;
label_5ec8a0:
    // 0x5ec8a0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5EC8A0u;
    SET_GPR_U32(ctx, 31, 0x5EC8A8u);
    ctx->pc = 0x5EC8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC8A0u;
    // 0x5ec8a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5EC8A0u, 0x5EC8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC8A8u;
label_5ec8a8:
    // 0x5ec8a8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ec8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ec8ac: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5ec8acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec8b0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ec8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec8b4: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5ec8b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5ec8b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ec8b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ec8bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ec8bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ec8c0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5EC8C0u;
    SET_GPR_U32(ctx, 31, 0x5EC8C8u);
    ctx->pc = 0x5EC8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC8C0u;
    // 0x5ec8c4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5EC8C0u, 0x5EC8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC8C8u;
label_5ec8c8:
    // 0x5ec8c8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ec8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ec8cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ec8ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec8d0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ec8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec8d4: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5EC8D4u;
    SET_GPR_U32(ctx, 31, 0x5EC8DCu);
    ctx->pc = 0x5EC8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC8D4u;
    // 0x5ec8d8: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5EC8D4u, 0x5EC8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC8DCu;
label_5ec8dc:
    // 0x5ec8dc: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec8dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec8e0: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC8E0u;
    {
        const bool branch_taken_0x5ec8e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ec8e0) {
            ctx->pc = 0x5EC8E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC8E0u;
            // 0x5ec8e4: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC8ECu;
            goto label_5ec8ec;
        }
    }
    ctx->pc = 0x5EC8E8u;
    // 0x5ec8e8: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5ec8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ec8ec:
    // 0x5ec8ec: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5ec8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec8f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ec8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec8f4: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5ec8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5ec8f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ec8f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec8fc: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5ec8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5ec900: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EC900u;
    SET_GPR_U32(ctx, 31, 0x5EC908u);
    ctx->pc = 0x5EC904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC900u;
    // 0x5ec904: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EC900u, 0x5EC908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC908u;
label_5ec908:
    // 0x5ec908: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5ec908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5ec90c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ec90cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ec910: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec910u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec914: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC914u;
    {
        const bool branch_taken_0x5ec914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ec914) {
            ctx->pc = 0x5EC918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC914u;
            // 0x5ec918: 0x92240025  lbu         $a0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC920u;
            goto label_5ec920;
        }
    }
    ctx->pc = 0x5EC91Cu;
    // 0x5ec91c: 0x92240026  lbu         $a0, 0x26($s1)
    ctx->pc = 0x5ec91cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5ec920:
    // 0x5ec920: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ec920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ec924: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5ec924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ec928: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x5ec928u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x5ec92c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ec92cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec930: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5ec930u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ec934: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ec934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec938: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x5ec938u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ec93c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ec93cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec940: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5EC940u;
    SET_GPR_U32(ctx, 31, 0x5EC948u);
    ctx->pc = 0x5EC944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC940u;
    // 0x5ec944: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5EC940u, 0x5EC948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC948u;
label_5ec948:
    // 0x5ec948: 0x26020b98  addiu       $v0, $s0, 0xB98
    ctx->pc = 0x5ec948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2968));
    // 0x5ec94c: 0xa4550010  sh          $s5, 0x10($v0)
    ctx->pc = 0x5ec94cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 21));
    // 0x5ec950: 0xa4550008  sh          $s5, 0x8($v0)
    ctx->pc = 0x5ec950u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 21));
    // 0x5ec954: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5EC954u;
    {
        const bool branch_taken_0x5ec954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EC958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC954u;
        // 0x5ec958: 0xa6150ba6  sh          $s5, 0xBA6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2982), (uint16_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ec954) {
            ctx->pc = 0x5EC968u;
            goto label_5ec968;
        }
    }
    ctx->pc = 0x5EC95Cu;
label_5ec95c:
    // 0x5ec95c: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x5ec95cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ec960: 0x1440ff9b  bnez        $v0, . + 4 + (-0x65 << 2)
    ctx->pc = 0x5EC960u;
    {
        const bool branch_taken_0x5ec960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ec960) {
            ctx->pc = 0x5EC7D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ec7d0;
        }
    }
    ctx->pc = 0x5EC968u;
label_5ec968:
    // 0x5ec968: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5ec968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ec96c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5ec96cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ec970: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5ec970u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ec974: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5ec974u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ec978: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5ec978u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ec97c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5ec97cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ec980: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5ec980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ec984: 0x3e00008  jr          $ra
    ctx->pc = 0x5EC984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EC988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC984u;
        // 0x5ec988: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EC984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EC98Cu;
    // 0x5ec98c: 0x0  nop
    ctx->pc = 0x5ec98cu;
    // NOP
    // 0x5ec990: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5ec990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5ec994: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5ec994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ec998: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5ec998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5ec99c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5ec99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5ec9a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5ec9a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec9a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5ec9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5ec9a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ec9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ec9ac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5ec9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5ec9b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5ec9b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec9b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5ec9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5ec9b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5ec9b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec9bc: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EC9BCu;
    SET_GPR_U32(ctx, 31, 0x5EC9C4u);
    ctx->pc = 0x5EC9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC9BCu;
    // 0x5ec9c0: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EC9BCu, 0x5EC9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC9C4u;
label_5ec9c4:
    // 0x5ec9c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ec9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec9c8: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EC9C8u;
    SET_GPR_U32(ctx, 31, 0x5EC9D0u);
    ctx->pc = 0x5EC9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC9C8u;
    // 0x5ec9cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EC9C8u, 0x5EC9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC9D0u;
label_5ec9d0:
    // 0x5ec9d0: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x5EC9D0u;
    SET_GPR_U32(ctx, 31, 0x5EC9D8u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x5EC9D0u, 0x5EC9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC9D8u;
label_5ec9d8:
    // 0x5ec9d8: 0xc17b1c2  jal         func_5EC708
    ctx->pc = 0x5EC9D8u;
    SET_GPR_U32(ctx, 31, 0x5EC9E0u);
    ctx->pc = 0x5EC9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC9D8u;
    // 0x5ec9dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EC708u;
    goto label_5ec708;
    ctx->pc = 0x5EC9E0u;
label_5ec9e0:
    // 0x5ec9e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC9E0u;
    {
        const bool branch_taken_0x5ec9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EC9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC9E0u;
        // 0x5ec9e4: 0x2a42000b  slti        $v0, $s2, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ec9e0) {
            ctx->pc = 0x5EC9ECu;
            goto label_5ec9ec;
        }
    }
    ctx->pc = 0x5EC9E8u;
label_5ec9e8:
    // 0x5ec9e8: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x5ec9e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
label_5ec9ec:
    // 0x5ec9ec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5EC9ECu;
    {
        const bool branch_taken_0x5ec9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ec9ec) {
            ctx->pc = 0x5ECA18u;
            goto label_5eca18;
        }
    }
    ctx->pc = 0x5EC9F4u;
    // 0x5ec9f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EC9F4u;
    SET_GPR_U32(ctx, 31, 0x5EC9FCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EC9F4u, 0x5EC9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC9FCu;
label_5ec9fc:
    // 0x5ec9fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ec9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eca00: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5ECA00u;
    SET_GPR_U32(ctx, 31, 0x5ECA08u);
    ctx->pc = 0x5ECA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECA00u;
    // 0x5eca04: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5ECA00u, 0x5ECA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECA08u;
label_5eca08:
    // 0x5eca08: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5eca08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eca0c: 0x92620b30  lbu         $v0, 0xB30($s3)
    ctx->pc = 0x5eca0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x5eca10: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x5ECA10u;
    {
        const bool branch_taken_0x5eca10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eca10) {
            ctx->pc = 0x5ECA14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ECA10u;
            // 0x5eca14: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC9E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ec9e8;
        }
    }
    ctx->pc = 0x5ECA18u;
label_5eca18:
    // 0x5eca18: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5ECA18u;
    SET_GPR_U32(ctx, 31, 0x5ECA20u);
    ctx->pc = 0x5ECA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECA18u;
    // 0x5eca1c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5ECA18u, 0x5ECA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECA20u;
label_5eca20:
    // 0x5eca20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eca20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eca24: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5ECA24u;
    SET_GPR_U32(ctx, 31, 0x5ECA2Cu);
    ctx->pc = 0x5ECA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECA24u;
    // 0x5eca28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5ECA24u, 0x5ECA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECA2Cu;
label_5eca2c:
    // 0x5eca2c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5ECA2Cu;
    SET_GPR_U32(ctx, 31, 0x5ECA34u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5ECA2Cu, 0x5ECA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECA34u;
label_5eca34:
    // 0x5eca34: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5ECA34u;
    {
        const bool branch_taken_0x5eca34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ECA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECA34u;
        // 0x5eca38: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eca34) {
            ctx->pc = 0x5ECA88u;
            goto label_5eca88;
        }
    }
    ctx->pc = 0x5ECA3Cu;
    // 0x5eca3c: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5ECA3Cu;
    SET_GPR_U32(ctx, 31, 0x5ECA44u);
    ctx->pc = 0x5ECA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECA3Cu;
    // 0x5eca40: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5ECA3Cu, 0x5ECA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECA44u;
label_5eca44:
    // 0x5eca44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eca44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eca48: 0xc151418  jal         func_545060
    ctx->pc = 0x5ECA48u;
    SET_GPR_U32(ctx, 31, 0x5ECA50u);
    ctx->pc = 0x5ECA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECA48u;
    // 0x5eca4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x5ECA48u, 0x5ECA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECA50u;
label_5eca50:
    // 0x5eca50: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5eca50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5eca54: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5eca54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5eca58: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5ECA58u;
    SET_GPR_U32(ctx, 31, 0x5ECA60u);
    ctx->pc = 0x5ECA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECA58u;
    // 0x5eca5c: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5ECA58u, 0x5ECA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECA60u;
label_5eca60:
    // 0x5eca60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eca60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eca64: 0xc151418  jal         func_545060
    ctx->pc = 0x5ECA64u;
    SET_GPR_U32(ctx, 31, 0x5ECA6Cu);
    ctx->pc = 0x5ECA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECA64u;
    // 0x5eca68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x5ECA64u, 0x5ECA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECA6Cu;
label_5eca6c:
    // 0x5eca6c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5eca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5eca70: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x5eca70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5eca74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eca74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eca78: 0xc105d56  jal         func_417558
    ctx->pc = 0x5ECA78u;
    SET_GPR_U32(ctx, 31, 0x5ECA80u);
    ctx->pc = 0x5ECA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECA78u;
    // 0x5eca7c: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x5ECA78u, 0x5ECA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECA80u;
label_5eca80:
    // 0x5eca80: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5ECA80u;
    {
        const bool branch_taken_0x5eca80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eca80) {
            ctx->pc = 0x5ECAB0u;
            goto label_5ecab0;
        }
    }
    ctx->pc = 0x5ECA88u;
label_5eca88:
    // 0x5eca88: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5ECA88u;
    SET_GPR_U32(ctx, 31, 0x5ECA90u);
    ctx->pc = 0x5ECA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECA88u;
    // 0x5eca8c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5ECA88u, 0x5ECA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECA90u;
label_5eca90:
    // 0x5eca90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eca90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eca94: 0xc151418  jal         func_545060
    ctx->pc = 0x5ECA94u;
    SET_GPR_U32(ctx, 31, 0x5ECA9Cu);
    ctx->pc = 0x5ECA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECA94u;
    // 0x5eca98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x5ECA94u, 0x5ECA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECA9Cu;
label_5eca9c:
    // 0x5eca9c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5eca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5ecaa0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x5ecaa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5ecaa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ecaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecaa8: 0xc105d56  jal         func_417558
    ctx->pc = 0x5ECAA8u;
    SET_GPR_U32(ctx, 31, 0x5ECAB0u);
    ctx->pc = 0x5ECAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECAA8u;
    // 0x5ecaac: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x5ECAA8u, 0x5ECAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECAB0u;
label_5ecab0:
    // 0x5ecab0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5ECAB0u;
    SET_GPR_U32(ctx, 31, 0x5ECAB8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5ECAB0u, 0x5ECAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECAB8u;
label_5ecab8:
    // 0x5ecab8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5ECAB8u;
    {
        const bool branch_taken_0x5ecab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ecab8) {
            ctx->pc = 0x5ECAD8u;
            goto label_5ecad8;
        }
    }
    ctx->pc = 0x5ECAC0u;
    // 0x5ecac0: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5ECAC0u;
    SET_GPR_U32(ctx, 31, 0x5ECAC8u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5ECAC0u, 0x5ECAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECAC8u;
label_5ecac8:
    // 0x5ecac8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5ECAC8u;
    {
        const bool branch_taken_0x5ecac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ecac8) {
            ctx->pc = 0x5ECAD8u;
            goto label_5ecad8;
        }
    }
    ctx->pc = 0x5ECAD0u;
    // 0x5ecad0: 0xc17b130  jal         func_5EC4C0
    ctx->pc = 0x5ECAD0u;
    SET_GPR_U32(ctx, 31, 0x5ECAD8u);
    ctx->pc = 0x5ECAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECAD0u;
    // 0x5ecad4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EC4C0u, 0x5ECAD0u, 0x5ECAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECAD8u;
label_5ecad8:
    // 0x5ecad8: 0xc17aed6  jal         func_5EBB58
    ctx->pc = 0x5ECAD8u;
    SET_GPR_U32(ctx, 31, 0x5ECAE0u);
    ctx->pc = 0x5ECADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECAD8u;
    // 0x5ecadc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EBB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EBB58u, 0x5ECAD8u, 0x5ECAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECAE0u;
label_5ecae0:
    // 0x5ecae0: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x5ECAE0u;
    SET_GPR_U32(ctx, 31, 0x5ECAE8u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x5ECAE0u, 0x5ECAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECAE8u;
label_5ecae8:
    // 0x5ecae8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5ecae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecaec: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x5ECAECu;
    SET_GPR_U32(ctx, 31, 0x5ECAF4u);
    ctx->pc = 0x5ECAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECAECu;
    // 0x5ecaf0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x5ECAECu, 0x5ECAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECAF4u;
label_5ecaf4:
    // 0x5ecaf4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5ECAF4u;
    SET_GPR_U32(ctx, 31, 0x5ECAFCu);
    ctx->pc = 0x5ECAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECAF4u;
    // 0x5ecaf8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5ECAF4u, 0x5ECAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECAFCu;
label_5ecafc:
    // 0x5ecafc: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x5ECAFCu;
    SET_GPR_U32(ctx, 31, 0x5ECB04u);
    ctx->pc = 0x5ECB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECAFCu;
    // 0x5ecb00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x5ECAFCu, 0x5ECB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECB04u;
label_5ecb04:
    // 0x5ecb04: 0xc105eb0  jal         func_417AC0
    ctx->pc = 0x5ECB04u;
    SET_GPR_U32(ctx, 31, 0x5ECB0Cu);
    ctx->pc = 0x417AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AC0u, 0x5ECB04u, 0x5ECB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECB0Cu;
label_5ecb0c:
    // 0x5ecb0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ecb0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecb10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5ecb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecb14: 0xc105d8e  jal         func_417638
    ctx->pc = 0x5ECB14u;
    SET_GPR_U32(ctx, 31, 0x5ECB1Cu);
    ctx->pc = 0x5ECB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECB14u;
    // 0x5ecb18: 0x2405008d  addiu       $a1, $zero, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417638u, 0x5ECB14u, 0x5ECB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECB1Cu;
label_5ecb1c:
    // 0x5ecb1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ecb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ecb20: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5ECB20u;
    SET_GPR_U32(ctx, 31, 0x5ECB28u);
    ctx->pc = 0x5ECB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECB20u;
    // 0x5ecb24: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5ECB20u, 0x5ECB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECB28u;
label_5ecb28:
    // 0x5ecb28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ecb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecb2c: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x5ecb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5ecb30: 0xc105d8e  jal         func_417638
    ctx->pc = 0x5ECB30u;
    SET_GPR_U32(ctx, 31, 0x5ECB38u);
    ctx->pc = 0x5ECB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECB30u;
    // 0x5ecb34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417638u, 0x5ECB30u, 0x5ECB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECB38u;
label_5ecb38:
    // 0x5ecb38: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5ECB38u;
    SET_GPR_U32(ctx, 31, 0x5ECB40u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5ECB38u, 0x5ECB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECB40u;
label_5ecb40:
    // 0x5ecb40: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x5ECB40u;
    {
        const bool branch_taken_0x5ecb40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ecb40) {
            ctx->pc = 0x5ECB44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ECB40u;
            // 0x5ecb44: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ECBA4u;
            goto label_5ecba4;
        }
    }
    ctx->pc = 0x5ECB48u;
    // 0x5ecb48: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x5ecb48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x5ecb4c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5ECB4Cu;
    SET_GPR_U32(ctx, 31, 0x5ECB54u);
    ctx->pc = 0x5ECB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECB4Cu;
    // 0x5ecb50: 0x2610da60  addiu       $s0, $s0, -0x25A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5ECB4Cu, 0x5ECB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECB54u;
label_5ecb54:
    // 0x5ecb54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ecb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecb58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5ecb58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecb5c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5ECB5Cu;
    SET_GPR_U32(ctx, 31, 0x5ECB64u);
    ctx->pc = 0x5ECB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECB5Cu;
    // 0x5ecb60: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5ECB5Cu, 0x5ECB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECB64u;
label_5ecb64:
    // 0x5ecb64: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5ECB64u;
    SET_GPR_U32(ctx, 31, 0x5ECB6Cu);
    ctx->pc = 0x5ECB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECB64u;
    // 0x5ecb68: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5ECB64u, 0x5ECB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECB6Cu;
label_5ecb6c:
    // 0x5ecb6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ecb6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecb70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ecb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecb74: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5ECB74u;
    SET_GPR_U32(ctx, 31, 0x5ECB7Cu);
    ctx->pc = 0x5ECB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECB74u;
    // 0x5ecb78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5ECB74u, 0x5ECB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECB7Cu;
label_5ecb7c:
    // 0x5ecb7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ecb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecb80: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5ECB80u;
    SET_GPR_U32(ctx, 31, 0x5ECB88u);
    ctx->pc = 0x5ECB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECB80u;
    // 0x5ecb84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5ECB80u, 0x5ECB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECB88u;
label_5ecb88:
    // 0x5ecb88: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5ecb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5ecb8c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5ecb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ecb90: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5ecb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5ecb94: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5ECB94u;
    SET_GPR_U32(ctx, 31, 0x5ECB9Cu);
    ctx->pc = 0x5ECB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECB94u;
    // 0x5ecb98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5ECB94u, 0x5ECB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECB9Cu;
label_5ecb9c:
    // 0x5ecb9c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5ECB9Cu;
    {
        const bool branch_taken_0x5ecb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ecb9c) {
            ctx->pc = 0x5ECBF4u;
            goto label_5ecbf4;
        }
    }
    ctx->pc = 0x5ECBA4u;
label_5ecba4:
    // 0x5ecba4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ecba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ecba8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ecba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecbac: 0x24a5da70  addiu       $a1, $a1, -0x2590
    ctx->pc = 0x5ecbacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957680));
    // 0x5ecbb0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5ecbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ecbb4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5ECBB4u;
    SET_GPR_U32(ctx, 31, 0x5ECBBCu);
    ctx->pc = 0x5ECBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECBB4u;
    // 0x5ecbb8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5ECBB4u, 0x5ECBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECBBCu;
label_5ecbbc:
    // 0x5ecbbc: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5ECBBCu;
    SET_GPR_U32(ctx, 31, 0x5ECBC4u);
    ctx->pc = 0x5ECBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECBBCu;
    // 0x5ecbc0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5ECBBCu, 0x5ECBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECBC4u;
label_5ecbc4:
    // 0x5ecbc4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ecbc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecbc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ecbc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecbcc: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5ECBCCu;
    SET_GPR_U32(ctx, 31, 0x5ECBD4u);
    ctx->pc = 0x5ECBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECBCCu;
    // 0x5ecbd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5ECBCCu, 0x5ECBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECBD4u;
label_5ecbd4:
    // 0x5ecbd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ecbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecbd8: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5ECBD8u;
    SET_GPR_U32(ctx, 31, 0x5ECBE0u);
    ctx->pc = 0x5ECBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECBD8u;
    // 0x5ecbdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5ECBD8u, 0x5ECBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECBE0u;
label_5ecbe0:
    // 0x5ecbe0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5ecbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5ecbe4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5ecbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ecbe8: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5ecbe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5ecbec: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5ECBECu;
    SET_GPR_U32(ctx, 31, 0x5ECBF4u);
    ctx->pc = 0x5ECBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECBECu;
    // 0x5ecbf0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5ECBECu, 0x5ECBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECBF4u;
label_5ecbf4:
    // 0x5ecbf4: 0xc18bed8  jal         func_62FB60
    ctx->pc = 0x5ECBF4u;
    SET_GPR_U32(ctx, 31, 0x5ECBFCu);
    ctx->pc = 0x5ECBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECBF4u;
    // 0x5ecbf8: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FB60u, 0x5ECBF4u, 0x5ECBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECBFCu;
label_5ecbfc:
    // 0x5ecbfc: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5ECBFCu;
    SET_GPR_U32(ctx, 31, 0x5ECC04u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5ECBFCu, 0x5ECC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECC04u;
label_5ecc04:
    // 0x5ecc04: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5ECC04u;
    {
        const bool branch_taken_0x5ecc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ECC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECC04u;
        // 0x5ecc08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ecc04) {
            ctx->pc = 0x5ECC3Cu;
            goto label_5ecc3c;
        }
    }
    ctx->pc = 0x5ECC0Cu;
    // 0x5ecc0c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5ECC0Cu;
    SET_GPR_U32(ctx, 31, 0x5ECC14u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5ECC0Cu, 0x5ECC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECC14u;
label_5ecc14:
    // 0x5ecc14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5ecc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ecc18: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5ECC18u;
    SET_GPR_U32(ctx, 31, 0x5ECC20u);
    ctx->pc = 0x5ECC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECC18u;
    // 0x5ecc1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5ECC18u, 0x5ECC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECC20u;
label_5ecc20:
    // 0x5ecc20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ecc20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecc24: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5ECC24u;
    SET_GPR_U32(ctx, 31, 0x5ECC2Cu);
    ctx->pc = 0x5ECC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECC24u;
    // 0x5ecc28: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5ECC24u, 0x5ECC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECC2Cu;
label_5ecc2c:
    // 0x5ecc2c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5ecc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5ecc30: 0xc164c26  jal         func_593098
    ctx->pc = 0x5ECC30u;
    SET_GPR_U32(ctx, 31, 0x5ECC38u);
    ctx->pc = 0x5ECC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECC30u;
    // 0x5ecc34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593098u, 0x5ECC30u, 0x5ECC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECC38u;
label_5ecc38:
    // 0x5ecc38: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5ecc38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5ecc3c:
    // 0x5ecc3c: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5ECC3Cu;
    SET_GPR_U32(ctx, 31, 0x5ECC44u);
    ctx->pc = 0x5ECC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECC3Cu;
    // 0x5ecc40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5ECC3Cu, 0x5ECC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECC44u;
label_5ecc44:
    // 0x5ecc44: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5ECC44u;
    SET_GPR_U32(ctx, 31, 0x5ECC4Cu);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5ECC44u, 0x5ECC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECC4Cu;
label_5ecc4c:
    // 0x5ecc4c: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5ECC4Cu;
    SET_GPR_U32(ctx, 31, 0x5ECC54u);
    ctx->pc = 0x5ECC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECC4Cu;
    // 0x5ecc50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5ECC4Cu, 0x5ECC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECC54u;
label_5ecc54:
    // 0x5ecc54: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5ECC54u;
    SET_GPR_U32(ctx, 31, 0x5ECC5Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5ECC54u, 0x5ECC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECC5Cu;
label_5ecc5c:
    // 0x5ecc5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ecc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecc60: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5ecc60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5ecc64: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x5ecc64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5ecc68: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ecc68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecc6c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5ECC6Cu;
    SET_GPR_U32(ctx, 31, 0x5ECC74u);
    ctx->pc = 0x5ECC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECC6Cu;
    // 0x5ecc70: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5ECC6Cu, 0x5ECC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECC74u;
label_5ecc74:
    // 0x5ecc74: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5ecc74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ecc78: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5ecc78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ecc7c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5ecc7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ecc80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5ecc80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ecc84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5ecc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ecc88: 0x3e00008  jr          $ra
    ctx->pc = 0x5ECC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ECC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECC88u;
        // 0x5ecc8c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ECC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ECC90u;
    // 0x5ecc90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ecc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ecc94: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x5ecc94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x5ecc98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ecc98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ecc9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ecc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ecca0: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x5ecca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ecca4: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x5ecca4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x5ecca8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5ecca8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eccac: 0x0  nop
    ctx->pc = 0x5eccacu;
    // NOP
    // 0x5eccb0: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5ECCB0u;
    {
        const bool branch_taken_0x5eccb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5ECCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECCB0u;
        // 0x5eccb4: 0xe4800020  swc1        $f0, 0x20($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eccb0) {
            ctx->pc = 0x5ECCFCu;
            goto label_5eccfc;
        }
    }
    ctx->pc = 0x5ECCB8u;
    // 0x5eccb8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5ECCB8u;
    SET_GPR_U32(ctx, 31, 0x5ECCC0u);
    ctx->pc = 0x5ECCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECCB8u;
    // 0x5eccbc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5ECCB8u, 0x5ECCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECCC0u;
label_5eccc0:
    // 0x5eccc0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5eccc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5eccc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eccc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eccc8: 0x24c671e0  addiu       $a2, $a2, 0x71E0
    ctx->pc = 0x5eccc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29152));
    // 0x5ecccc: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5ECCCCu;
    SET_GPR_U32(ctx, 31, 0x5ECCD4u);
    ctx->pc = 0x5ECCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECCCCu;
    // 0x5eccd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5ECCCCu, 0x5ECCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECCD4u;
label_5eccd4:
    // 0x5eccd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eccd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eccd8: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5ECCD8u;
    SET_GPR_U32(ctx, 31, 0x5ECCE0u);
    ctx->pc = 0x5ECCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECCD8u;
    // 0x5eccdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5ECCD8u, 0x5ECCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECCE0u;
label_5ecce0:
    // 0x5ecce0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ecce0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecce4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5ecce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5ecce8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5ecce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5eccec: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5ECCECu;
    SET_GPR_U32(ctx, 31, 0x5ECCF4u);
    ctx->pc = 0x5ECCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECCECu;
    // 0x5eccf0: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5ECCECu, 0x5ECCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECCF4u;
label_5eccf4:
    // 0x5eccf4: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x5ECCF4u;
    SET_GPR_U32(ctx, 31, 0x5ECCFCu);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x5ECCF4u, 0x5ECCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECCFCu;
label_5eccfc:
    // 0x5eccfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eccfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ecd00: 0x3e00008  jr          $ra
    ctx->pc = 0x5ECD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ECD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECD00u;
        // 0x5ecd04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ECD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ECD08u;
    // 0x5ecd08: 0x3e00008  jr          $ra
    ctx->pc = 0x5ECD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ECD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ECD10u;
}

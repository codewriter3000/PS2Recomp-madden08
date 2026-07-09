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

// Function: FUN_005f2898
// Address: 0x5f2898 - 0x5f2b08
void FUN_005f2898_0x5f2898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f2898_0x5f2898");
#endif

    switch (ctx->pc) {
        case 0x5f28c8u: goto label_5f28c8;
        case 0x5f28ecu: goto label_5f28ec;
        case 0x5f28f4u: goto label_5f28f4;
        case 0x5f290cu: goto label_5f290c;
        case 0x5f2914u: goto label_5f2914;
        case 0x5f292cu: goto label_5f292c;
        case 0x5f2938u: goto label_5f2938;
        case 0x5f2944u: goto label_5f2944;
        case 0x5f2948u: goto label_5f2948;
        case 0x5f2958u: goto label_5f2958;
        case 0x5f2960u: goto label_5f2960;
        case 0x5f2968u: goto label_5f2968;
        case 0x5f2a00u: goto label_5f2a00;
        case 0x5f2a0cu: goto label_5f2a0c;
        case 0x5f2a18u: goto label_5f2a18;
        case 0x5f2a20u: goto label_5f2a20;
        case 0x5f2a40u: goto label_5f2a40;
        case 0x5f2a54u: goto label_5f2a54;
        case 0x5f2a80u: goto label_5f2a80;
        case 0x5f2ac4u: goto label_5f2ac4;
        default: break;
    }

    ctx->pc = 0x5f2898u;

    // 0x5f2898: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5f2898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5f289c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5f289cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5f28a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5f28a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5f28a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5f28a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f28a8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5f28a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5f28ac: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5f28acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5f28b0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5f28b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5f28b4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5f28b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5f28b8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5f28b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5f28bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5f28bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5f28c0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5F28C0u;
    SET_GPR_U32(ctx, 31, 0x5F28C8u);
    ctx->pc = 0x5F28C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F28C0u;
    // 0x5f28c4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5F28C0u, 0x5F28C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F28C8u;
label_5f28c8:
    // 0x5f28c8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5f28c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5f28cc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x5f28ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5f28d0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5f28d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5f28d4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5f28d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5f28d8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5f28d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5f28dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f28dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f28e0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5f28e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5f28e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F28E4u;
    SET_GPR_U32(ctx, 31, 0x5F28ECu);
    ctx->pc = 0x5F28E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F28E4u;
    // 0x5f28e8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F28E4u, 0x5F28ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F28ECu;
label_5f28ec:
    // 0x5f28ec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F28ECu;
    SET_GPR_U32(ctx, 31, 0x5F28F4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F28ECu, 0x5F28F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F28F4u;
label_5f28f4:
    // 0x5f28f4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5f28f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5f28f8: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5f28f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5f28fc: 0x24a57278  addiu       $a1, $a1, 0x7278
    ctx->pc = 0x5f28fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29304));
    // 0x5f2900: 0x24c6e9a0  addiu       $a2, $a2, -0x1660
    ctx->pc = 0x5f2900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961568));
    // 0x5f2904: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5F2904u;
    SET_GPR_U32(ctx, 31, 0x5F290Cu);
    ctx->pc = 0x5F2908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2904u;
    // 0x5f2908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5F2904u, 0x5F290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F290Cu;
label_5f290c:
    // 0x5f290c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F290Cu;
    SET_GPR_U32(ctx, 31, 0x5F2914u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F290Cu, 0x5F2914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2914u;
label_5f2914:
    // 0x5f2914: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5f2914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5f2918: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f2918u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f291c: 0x24c67280  addiu       $a2, $a2, 0x7280
    ctx->pc = 0x5f291cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29312));
    // 0x5f2920: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2924: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5F2924u;
    SET_GPR_U32(ctx, 31, 0x5F292Cu);
    ctx->pc = 0x5F2928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2924u;
    // 0x5f2928: 0x24a571c8  addiu       $a1, $a1, 0x71C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5F2924u, 0x5F292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F292Cu;
label_5f292c:
    // 0x5f292c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f292cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2930: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x5F2930u;
    SET_GPR_U32(ctx, 31, 0x5F2938u);
    ctx->pc = 0x5F2934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2930u;
    // 0x5f2934: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x5F2930u, 0x5F2938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2938u;
label_5f2938:
    // 0x5f2938: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f2938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f293c: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x5F293Cu;
    SET_GPR_U32(ctx, 31, 0x5F2944u);
    ctx->pc = 0x5F2940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F293Cu;
    // 0x5f2940: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x5F293Cu, 0x5F2944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2944u;
label_5f2944:
    // 0x5f2944: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x5f2944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_5f2948:
    // 0x5f2948: 0x26160001  addiu       $s6, $s0, 0x1
    ctx->pc = 0x5f2948u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5f294c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5f294cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2950: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5F2950u;
    SET_GPR_U32(ctx, 31, 0x5F2958u);
    ctx->pc = 0x5F2954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2950u;
    // 0x5f2954: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5F2950u, 0x5F2958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2958u;
label_5f2958:
    // 0x5f2958: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5f2958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f295c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5f295cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5f2960:
    // 0x5f2960: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F2960u;
    SET_GPR_U32(ctx, 31, 0x5F2968u);
    ctx->pc = 0x5F2964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2960u;
    // 0x5f2964: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F2960u, 0x5F2968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2968u;
label_5f2968:
    // 0x5f2968: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f2968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f296c: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5f296cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f2970: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x5f2970u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5f2974: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5f2974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5f2978: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5f2978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5f297c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5f297cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f2980: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5f2980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5f2984: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5f2984u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5f2988: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5f2988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5f298c: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5f298cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5f2990: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x5f2990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5f2994: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x5f2994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5f2998: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x5f2998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f299c: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x5f299cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f29a0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5f29a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f29a4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5f29a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f29a8: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5f29a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5f29ac: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5f29acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5f29b0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5f29b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5f29b4: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5f29b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5f29b8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5f29b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5f29bc: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5f29bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5f29c0: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f29c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f29c4: 0x54550002  bnel        $v0, $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F29C4u;
    {
        const bool branch_taken_0x5f29c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5f29c4) {
            ctx->pc = 0x5F29C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F29C4u;
            // 0x5f29c8: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F29D0u;
            goto label_5f29d0;
        }
    }
    ctx->pc = 0x5F29CCu;
    // 0x5f29cc: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5f29ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f29d0:
    // 0x5f29d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f29d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f29d4: 0x0  nop
    ctx->pc = 0x5f29d4u;
    // NOP
    // 0x5f29d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f29d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f29dc: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5f29dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5f29e0: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5f29e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5f29e4: 0xae0201c8  sw          $v0, 0x1C8($s0)
    ctx->pc = 0x5f29e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    // 0x5f29e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5f29e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f29ec: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x5f29ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x5f29f0: 0x460e0382  mul.s       $f14, $f0, $f14
    ctx->pc = 0x5f29f0u;
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    // 0x5f29f4: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5f29f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5f29f8: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5F29F8u;
    SET_GPR_U32(ctx, 31, 0x5F2A00u);
    ctx->pc = 0x5F29FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F29F8u;
    // 0x5f29fc: 0xc7ad0024  lwc1        $f13, 0x24($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5F29F8u, 0x5F2A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2A00u;
label_5f2a00:
    // 0x5f2a00: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5f2a00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5f2a04: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5F2A04u;
    SET_GPR_U32(ctx, 31, 0x5F2A0Cu);
    ctx->pc = 0x5F2A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2A04u;
    // 0x5f2a08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5F2A04u, 0x5F2A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2A0Cu;
label_5f2a0c:
    // 0x5f2a0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f2a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2a10: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5F2A10u;
    SET_GPR_U32(ctx, 31, 0x5F2A18u);
    ctx->pc = 0x5F2A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2A10u;
    // 0x5f2a14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5F2A10u, 0x5F2A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2A18u;
label_5f2a18:
    // 0x5f2a18: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5F2A18u;
    SET_GPR_U32(ctx, 31, 0x5F2A20u);
    ctx->pc = 0x5F2A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2A18u;
    // 0x5f2a1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5F2A18u, 0x5F2A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2A20u;
label_5f2a20:
    // 0x5f2a20: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f2a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f2a24: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5f2a24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2a28: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f2a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f2a2c: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5f2a2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5f2a30: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f2a30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f2a34: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f2a34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f2a38: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5F2A38u;
    SET_GPR_U32(ctx, 31, 0x5F2A40u);
    ctx->pc = 0x5F2A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2A38u;
    // 0x5f2a3c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5F2A38u, 0x5F2A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2A40u;
label_5f2a40:
    // 0x5f2a40: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f2a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f2a44: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f2a44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2a48: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f2a48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f2a4c: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5F2A4Cu;
    SET_GPR_U32(ctx, 31, 0x5F2A54u);
    ctx->pc = 0x5F2A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2A4Cu;
    // 0x5f2a50: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5F2A4Cu, 0x5F2A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2A54u;
label_5f2a54:
    // 0x5f2a54: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f2a54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f2a58: 0x54550002  bnel        $v0, $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F2A58u;
    {
        const bool branch_taken_0x5f2a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5f2a58) {
            ctx->pc = 0x5F2A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F2A58u;
            // 0x5f2a5c: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F2A64u;
            goto label_5f2a64;
        }
    }
    ctx->pc = 0x5F2A60u;
    // 0x5f2a60: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5f2a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f2a64:
    // 0x5f2a64: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5f2a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f2a68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f2a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2a6c: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5f2a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5f2a70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f2a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2a74: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5f2a74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5f2a78: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F2A78u;
    SET_GPR_U32(ctx, 31, 0x5F2A80u);
    ctx->pc = 0x5F2A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2A78u;
    // 0x5f2a7c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F2A78u, 0x5F2A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2A80u;
label_5f2a80:
    // 0x5f2a80: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5f2a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f2a84: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5f2a84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5f2a88: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f2a88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f2a8c: 0x54550002  bnel        $v0, $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F2A8Cu;
    {
        const bool branch_taken_0x5f2a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5f2a8c) {
            ctx->pc = 0x5F2A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F2A8Cu;
            // 0x5f2a90: 0x92240025  lbu         $a0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F2A98u;
            goto label_5f2a98;
        }
    }
    ctx->pc = 0x5F2A94u;
    // 0x5f2a94: 0x92240026  lbu         $a0, 0x26($s1)
    ctx->pc = 0x5f2a94u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5f2a98:
    // 0x5f2a98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f2a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f2a9c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5f2a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5f2aa0: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x5f2aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x5f2aa4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f2aa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2aa8: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5f2aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f2aac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f2aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2ab0: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x5f2ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x5f2ab4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f2ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2ab8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5f2ab8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5f2abc: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5F2ABCu;
    SET_GPR_U32(ctx, 31, 0x5F2AC4u);
    ctx->pc = 0x5F2AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2ABCu;
    // 0x5f2ac0: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5F2ABCu, 0x5F2AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2AC4u;
label_5f2ac4:
    // 0x5f2ac4: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x5f2ac4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f2ac8: 0x1440ffa5  bnez        $v0, . + 4 + (-0x5B << 2)
    ctx->pc = 0x5F2AC8u;
    {
        const bool branch_taken_0x5f2ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F2ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2AC8u;
        // 0x5f2acc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2ac8) {
            ctx->pc = 0x5F2960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f2960;
        }
    }
    ctx->pc = 0x5F2AD0u;
    // 0x5f2ad0: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x5f2ad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2ad4: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x5f2ad4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f2ad8: 0x1440ff9b  bnez        $v0, . + 4 + (-0x65 << 2)
    ctx->pc = 0x5F2AD8u;
    {
        const bool branch_taken_0x5f2ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F2ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2AD8u;
        // 0x5f2adc: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2ad8) {
            ctx->pc = 0x5F2948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f2948;
        }
    }
    ctx->pc = 0x5F2AE0u;
    // 0x5f2ae0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5f2ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5f2ae4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5f2ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5f2ae8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5f2ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5f2aec: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5f2aecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f2af0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5f2af0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f2af4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5f2af4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f2af8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5f2af8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f2afc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5f2afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f2b00: 0x3e00008  jr          $ra
    ctx->pc = 0x5F2B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F2B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2B00u;
        // 0x5f2b04: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F2B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F2B08u;
}

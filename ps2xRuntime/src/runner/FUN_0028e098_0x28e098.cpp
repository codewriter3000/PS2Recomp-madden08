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

// Function: FUN_0028e098
// Address: 0x28e098 - 0x28e1e8
void FUN_0028e098_0x28e098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028e098_0x28e098");
#endif

    switch (ctx->pc) {
        case 0x28e108u: goto label_28e108;
        case 0x28e154u: goto label_28e154;
        case 0x28e164u: goto label_28e164;
        case 0x28e18cu: goto label_28e18c;
        case 0x28e19cu: goto label_28e19c;
        case 0x28e1a4u: goto label_28e1a4;
        case 0x28e1c8u: goto label_28e1c8;
        default: break;
    }

    ctx->pc = 0x28e098u;

    // 0x28e098: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x28e098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x28e09c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x28e09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28e0a0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x28e0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x28e0a4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x28e0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x28e0a8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x28e0a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e0ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x28e0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x28e0b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x28e0b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e0b4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x28e0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x28e0b8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x28e0b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e0bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x28e0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x28e0c0: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x28e0c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x28e0c4: 0x24494da0  addiu       $t1, $v0, 0x4DA0
    ctx->pc = 0x28e0c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x28e0c8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x28e0c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x28e0cc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x28e0ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x28e0d0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x28e0d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x28e0d4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x28e0d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x28e0d8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x28e0d8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DACu));
    // 0x28e0dc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x28e0dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28e0e0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x28e0e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28e0e4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x28e0e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28e0e8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x28e0e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28e0ec: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x28e0ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x28e0f0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x28e0f0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x28e0f4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x28e0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x28e0f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28e0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e0fc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x28e0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x28e100: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x28E100u;
    SET_GPR_U32(ctx, 31, 0x28E108u);
    ctx->pc = 0x28E104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E100u;
    // 0x28e104: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x28E100u, 0x28E108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E108u;
label_28e108:
    // 0x28e108: 0x9782f8ba  lhu         $v0, -0x746($gp)
    ctx->pc = 0x28e108u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965434)));
    // 0x28e10c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x28e10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x28e110: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x28e110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28e114: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x28e114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x28e118: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x28e118u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28e11c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x28E11Cu;
    {
        const bool branch_taken_0x28e11c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E11Cu;
        // 0x28e120: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e11c) {
            ctx->pc = 0x28E1ACu;
            goto label_28e1ac;
        }
    }
    ctx->pc = 0x28E124u;
    // 0x28e124: 0x9783f8c0  lhu         $v1, -0x740($gp)
    ctx->pc = 0x28e124u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
    // 0x28e128: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x28e128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x28e12c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x28E12Cu;
    {
        const bool branch_taken_0x28e12c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E12Cu;
        // 0x28e130: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e12c) {
            ctx->pc = 0x28E16Cu;
            goto label_28e16c;
        }
    }
    ctx->pc = 0x28E134u;
    // 0x28e134: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28e134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28e138: 0x24425c40  addiu       $v0, $v0, 0x5C40
    ctx->pc = 0x28e138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23616));
    // 0x28e13c: 0x24a56190  addiu       $a1, $a1, 0x6190
    ctx->pc = 0x28e13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24976));
    // 0x28e140: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28e140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28e144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e148: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x28e148u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x28e14c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28E14Cu;
    SET_GPR_U32(ctx, 31, 0x28E154u);
    ctx->pc = 0x28E150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E14Cu;
    // 0x28e150: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28E14Cu, 0x28E154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E154u;
label_28e154:
    // 0x28e154: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x28e154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28e158: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x28e158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e15c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x28E15Cu;
    SET_GPR_U32(ctx, 31, 0x28E164u);
    ctx->pc = 0x28E160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E15Cu;
    // 0x28e160: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x28E15Cu, 0x28E164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E164u;
label_28e164:
    // 0x28e164: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x28E164u;
    {
        const bool branch_taken_0x28e164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E164u;
        // 0x28e168: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e164) {
            ctx->pc = 0x28E1BCu;
            goto label_28e1bc;
        }
    }
    ctx->pc = 0x28E16Cu;
label_28e16c:
    // 0x28e16c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28e16cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28e170: 0x24425c40  addiu       $v0, $v0, 0x5C40
    ctx->pc = 0x28e170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23616));
    // 0x28e174: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x28e174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x28e178: 0x24a54de8  addiu       $a1, $a1, 0x4DE8
    ctx->pc = 0x28e178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19944));
    // 0x28e17c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28e17cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e180: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28e180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28E184u;
    SET_GPR_U32(ctx, 31, 0x28E18Cu);
    ctx->pc = 0x28E188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E184u;
    // 0x28e188: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28E184u, 0x28E18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E18Cu;
label_28e18c:
    // 0x28e18c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x28e18cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x28e190: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x28e190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e194: 0xc0a420e  jal         func_290838
    ctx->pc = 0x28E194u;
    SET_GPR_U32(ctx, 31, 0x28E19Cu);
    ctx->pc = 0x28E198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E194u;
    // 0x28e198: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x290838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290838u, 0x28E194u, 0x28E19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E19Cu;
label_28e19c:
    // 0x28e19c: 0xc199292  jal         func_664A48
    ctx->pc = 0x28E19Cu;
    SET_GPR_U32(ctx, 31, 0x28E1A4u);
    ctx->pc = 0x28E1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E19Cu;
    // 0x28e1a0: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x28E19Cu, 0x28E1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E1A4u;
label_28e1a4:
    // 0x28e1a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28E1A4u;
    {
        const bool branch_taken_0x28e1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E1A4u;
        // 0x28e1a8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e1a4) {
            ctx->pc = 0x28E1B8u;
            goto label_28e1b8;
        }
    }
    ctx->pc = 0x28E1ACu;
label_28e1ac:
    // 0x28e1ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x28e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x28e1b0: 0x9043cfe0  lbu         $v1, -0x3020($v0)
    ctx->pc = 0x28e1b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90CFE0u));
    // 0x28e1b4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x28e1b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_28e1b8:
    // 0x28e1b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28e1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_28e1bc:
    // 0x28e1bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x28e1bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e1c0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x28E1C0u;
    SET_GPR_U32(ctx, 31, 0x28E1C8u);
    ctx->pc = 0x28E1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E1C0u;
    // 0x28e1c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x28E1C0u, 0x28E1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E1C8u;
label_28e1c8:
    // 0x28e1c8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x28e1c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e1cc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x28e1ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28e1d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x28e1d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28e1d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x28e1d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28e1d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x28e1d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28e1dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x28e1dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28e1e0: 0x3e00008  jr          $ra
    ctx->pc = 0x28E1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28E1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E1E0u;
        // 0x28e1e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28E1E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28E1E8u;
}

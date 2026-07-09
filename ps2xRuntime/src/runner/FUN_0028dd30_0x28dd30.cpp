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

// Function: FUN_0028dd30
// Address: 0x28dd30 - 0x28de40
void FUN_0028dd30_0x28dd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028dd30_0x28dd30");
#endif

    switch (ctx->pc) {
        case 0x28dd98u: goto label_28dd98;
        case 0x28ddb8u: goto label_28ddb8;
        case 0x28dde8u: goto label_28dde8;
        case 0x28de18u: goto label_28de18;
        case 0x28de24u: goto label_28de24;
        default: break;
    }

    ctx->pc = 0x28dd30u;

    // 0x28dd30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x28dd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x28dd34: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x28dd34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28dd38: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x28dd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x28dd3c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x28dd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x28dd40: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x28dd40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28dd44: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28dd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28dd48: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x28dd48u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x28dd4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x28dd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x28dd50: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x28dd50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28dd54: 0x24494da0  addiu       $t1, $v0, 0x4DA0
    ctx->pc = 0x28dd54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x28dd58: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x28dd58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x28dd5c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x28dd5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x28dd60: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x28dd60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x28dd64: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x28dd64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x28dd68: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x28dd68u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DACu));
    // 0x28dd6c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x28dd6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28dd70: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x28dd70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28dd74: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x28dd74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28dd78: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x28dd78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28dd7c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x28dd7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x28dd80: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x28dd80u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x28dd84: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x28dd84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x28dd88: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x28dd88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x28dd8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28dd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28dd90: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x28DD90u;
    SET_GPR_U32(ctx, 31, 0x28DD98u);
    ctx->pc = 0x28DD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DD90u;
    // 0x28dd94: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x28DD90u, 0x28DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DD98u;
label_28dd98:
    // 0x28dd98: 0x9782f8b8  lhu         $v0, -0x748($gp)
    ctx->pc = 0x28dd98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965432)));
    // 0x28dd9c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x28dd9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28dda0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x28DDA0u;
    {
        const bool branch_taken_0x28dda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DDA0u;
        // 0x28dda4: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dda0) {
            ctx->pc = 0x28DDF0u;
            goto label_28ddf0;
        }
    }
    ctx->pc = 0x28DDA8u;
    // 0x28dda8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28dda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ddac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x28ddacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ddb0: 0xc0a45a4  jal         func_291690
    ctx->pc = 0x28DDB0u;
    SET_GPR_U32(ctx, 31, 0x28DDB8u);
    ctx->pc = 0x28DDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DDB0u;
    // 0x28ddb4: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291690u, 0x28DDB0u, 0x28DDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DDB8u;
label_28ddb8:
    // 0x28ddb8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28ddb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ddbc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28ddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28ddc0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x28DDC0u;
    {
        const bool branch_taken_0x28ddc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DDC0u;
        // 0x28ddc4: 0xaf83f8bc  sw          $v1, -0x744($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965436), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ddc0) {
            ctx->pc = 0x28DE0Cu;
            goto label_28de0c;
        }
    }
    ctx->pc = 0x28DDC8u;
    // 0x28ddc8: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28DDC8u;
    {
        const bool branch_taken_0x28ddc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x28DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DDC8u;
        // 0x28ddcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ddc8) {
            ctx->pc = 0x28DDD8u;
            goto label_28ddd8;
        }
    }
    ctx->pc = 0x28DDD0u;
    // 0x28ddd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28DDD0u;
    {
        const bool branch_taken_0x28ddd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DDD0u;
        // 0x28ddd4: 0xaf83f8cc  sw          $v1, -0x734($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965452), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ddd0) {
            ctx->pc = 0x28DDE0u;
            goto label_28dde0;
        }
    }
    ctx->pc = 0x28DDD8u;
label_28ddd8:
    // 0x28ddd8: 0x52220001  beql        $s1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x28DDD8u;
    {
        const bool branch_taken_0x28ddd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x28ddd8) {
            ctx->pc = 0x28DDDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28DDD8u;
            // 0x28dddc: 0xaf83f8c8  sw          $v1, -0x738($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294965448), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28DDE0u;
            goto label_28dde0;
        }
    }
    ctx->pc = 0x28DDE0u;
label_28dde0:
    // 0x28dde0: 0xc0a4264  jal         func_290990
    ctx->pc = 0x28DDE0u;
    SET_GPR_U32(ctx, 31, 0x28DDE8u);
    ctx->pc = 0x290990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290990u, 0x28DDE0u, 0x28DDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DDE8u;
label_28dde8:
    // 0x28dde8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x28DDE8u;
    {
        const bool branch_taken_0x28dde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DDE8u;
        // 0x28ddec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dde8) {
            ctx->pc = 0x28DE10u;
            goto label_28de10;
        }
    }
    ctx->pc = 0x28DDF0u;
label_28ddf0:
    // 0x28ddf0: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x28ddf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28ddf4: 0x24435370  addiu       $v1, $v0, 0x5370
    ctx->pc = 0x28ddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 21360));
    // 0x28ddf8: 0xdc445370  ld          $a0, 0x5370($v0)
    ctx->pc = 0x28ddf8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 21360)));
    // 0x28ddfc: 0x90650008  lbu         $a1, 0x8($v1)
    ctx->pc = 0x28ddfcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x28de00: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x28de00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x28de04: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x28de04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x28de08: 0xaf86f8bc  sw          $a2, -0x744($gp)
    ctx->pc = 0x28de08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965436), GPR_U32(ctx, 6));
label_28de0c:
    // 0x28de0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x28de0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_28de10:
    // 0x28de10: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x28DE10u;
    SET_GPR_U32(ctx, 31, 0x28DE18u);
    ctx->pc = 0x28DE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DE10u;
    // 0x28de14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x28DE10u, 0x28DE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DE18u;
label_28de18:
    // 0x28de18: 0x8f84f8bc  lw          $a0, -0x744($gp)
    ctx->pc = 0x28de18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965436)));
    // 0x28de1c: 0xc0a3d76  jal         func_28F5D8
    ctx->pc = 0x28DE1Cu;
    SET_GPR_U32(ctx, 31, 0x28DE24u);
    ctx->pc = 0x28DE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DE1Cu;
    // 0x28de20: 0x9785f8c0  lhu         $a1, -0x740($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5D8u, 0x28DE1Cu, 0x28DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DE24u;
label_28de24:
    // 0x28de24: 0x8f82f8bc  lw          $v0, -0x744($gp)
    ctx->pc = 0x28de24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965436)));
    // 0x28de28: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x28de28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28de2c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x28de2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28de30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28de30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28de34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x28de34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28de38: 0x3e00008  jr          $ra
    ctx->pc = 0x28DE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DE38u;
        // 0x28de3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28DE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28DE40u;
}

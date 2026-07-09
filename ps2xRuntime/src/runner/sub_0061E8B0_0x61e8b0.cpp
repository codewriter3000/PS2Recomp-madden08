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

// Function: sub_0061E8B0
// Address: 0x61e8b0 - 0x61e9f0
void sub_0061E8B0_0x61e8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061E8B0_0x61e8b0");
#endif

    switch (ctx->pc) {
        case 0x61e8fcu: goto label_61e8fc;
        case 0x61e90cu: goto label_61e90c;
        case 0x61e918u: goto label_61e918;
        case 0x61e9c8u: goto label_61e9c8;
        case 0x61e9d4u: goto label_61e9d4;
        default: break;
    }

    ctx->pc = 0x61e8b0u;

    // 0x61e8b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x61e8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x61e8b4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x61e8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x61e8b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x61e8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x61e8bc: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x61e8bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x61e8c0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x61e8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x61e8c4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x61e8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e8c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x61e8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x61e8cc: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x61e8ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x61e8d0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x61e8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x61e8d4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x61e8d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x61e8d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x61e8d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e8dc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x61e8dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e8e0: 0x8ca30c24  lw          $v1, 0xC24($a1)
    ctx->pc = 0x61e8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 3108)));
    // 0x61e8e4: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x61e8e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x61e8e8: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x61e8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x61e8ec: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x61e8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x61e8f0: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x61e8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x61e8f4: 0xc1fcfb8  jal         func_7F3EE0
    ctx->pc = 0x61E8F4u;
    SET_GPR_U32(ctx, 31, 0x61E8FCu);
    ctx->pc = 0x61E8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E8F4u;
    // 0x61e8f8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3EE0u, 0x61E8F4u, 0x61E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E8FCu;
label_61e8fc:
    // 0x61e8fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x61e8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e900: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61e900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e904: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x61E904u;
    SET_GPR_U32(ctx, 31, 0x61E90Cu);
    ctx->pc = 0x61E908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E904u;
    // 0x61e908: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x61E904u, 0x61E90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E90Cu;
label_61e90c:
    // 0x61e90c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61e90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e910: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x61E910u;
    SET_GPR_U32(ctx, 31, 0x61E918u);
    ctx->pc = 0x61E914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E910u;
    // 0x61e914: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x61E910u, 0x61E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E918u;
label_61e918:
    // 0x61e918: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x61e918u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x61e91c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x61E91Cu;
    {
        const bool branch_taken_0x61e91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E91Cu;
        // 0x61e920: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e91c) {
            ctx->pc = 0x61E984u;
            goto label_61e984;
        }
    }
    ctx->pc = 0x61E924u;
    // 0x61e924: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x61e924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x61e928: 0x24421360  addiu       $v0, $v0, 0x1360
    ctx->pc = 0x61e928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4960));
    // 0x61e92c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61e92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61e930: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x61e930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61e934: 0x800008  jr          $a0
    ctx->pc = 0x61E934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x61E93Cu: goto label_61e93c;
            case 0x61E950u: goto label_61e950;
            case 0x61E960u: goto label_61e960;
            case 0x61E970u: goto label_61e970;
            case 0x61E984u: goto label_61e984;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61E934u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x61E93Cu;
label_61e93c:
    // 0x61e93c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x61e93cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61e940: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61e940u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61e944: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61e944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e948: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x61E948u;
    {
        const bool branch_taken_0x61e948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E948u;
        // 0x61e94c: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e948) {
            ctx->pc = 0x61E994u;
            goto label_61e994;
        }
    }
    ctx->pc = 0x61E950u;
label_61e950:
    // 0x61e950: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61e950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61e954: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61e954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e958: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x61E958u;
    {
        const bool branch_taken_0x61e958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E958u;
        // 0x61e95c: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e958) {
            ctx->pc = 0x61E994u;
            goto label_61e994;
        }
    }
    ctx->pc = 0x61E960u;
label_61e960:
    // 0x61e960: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61e960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61e964: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61e964u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e968: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x61E968u;
    {
        const bool branch_taken_0x61e968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E968u;
        // 0x61e96c: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e968) {
            ctx->pc = 0x61E994u;
            goto label_61e994;
        }
    }
    ctx->pc = 0x61E970u;
label_61e970:
    // 0x61e970: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x61e970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x61e974: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x61e974u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x61e978: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61e978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e97c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x61E97Cu;
    {
        const bool branch_taken_0x61e97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E97Cu;
        // 0x61e980: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e97c) {
            ctx->pc = 0x61E994u;
            goto label_61e994;
        }
    }
    ctx->pc = 0x61E984u;
label_61e984:
    // 0x61e984: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61e984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61e988: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61e988u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e98c: 0x0  nop
    ctx->pc = 0x61e98cu;
    // NOP
    // 0x61e990: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x61e990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_61e994:
    // 0x61e994: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x61e994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x61e998: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61e998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e99c: 0x24471348  addiu       $a3, $v0, 0x1348
    ctx->pc = 0x61e99cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4936));
    // 0x61e9a0: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x61e9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x61e9a4: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x61e9a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x61e9a8: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x61e9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x8C1350u));
    // 0x61e9ac: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x61e9acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61e9b0: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x61e9b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61e9b4: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x61e9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x61e9b8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x61e9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x61e9bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x61e9bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e9c0: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x61E9C0u;
    SET_GPR_U32(ctx, 31, 0x61E9C8u);
    ctx->pc = 0x61E9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E9C0u;
    // 0x61e9c4: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x61E9C0u, 0x61E9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E9C8u;
label_61e9c8:
    // 0x61e9c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61e9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e9cc: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x61E9CCu;
    SET_GPR_U32(ctx, 31, 0x61E9D4u);
    ctx->pc = 0x61E9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E9CCu;
    // 0x61e9d0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x61E9CCu, 0x61E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E9D4u;
label_61e9d4:
    // 0x61e9d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x61e9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x61e9d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x61e9d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x61e9dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x61e9dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61e9e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x61e9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61e9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x61E9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61E9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E9E4u;
        // 0x61e9e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61E9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61E9ECu;
    // 0x61e9ec: 0x0  nop
    ctx->pc = 0x61e9ecu;
    // NOP
}

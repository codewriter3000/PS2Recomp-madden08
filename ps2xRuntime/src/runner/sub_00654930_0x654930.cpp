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

// Function: sub_00654930
// Address: 0x654930 - 0x654d88
void sub_00654930_0x654930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00654930_0x654930");
#endif

    switch (ctx->pc) {
        case 0x65496cu: goto label_65496c;
        case 0x654980u: goto label_654980;
        case 0x654998u: goto label_654998;
        case 0x6549a0u: goto label_6549a0;
        case 0x6549bcu: goto label_6549bc;
        case 0x6549d4u: goto label_6549d4;
        case 0x6549e8u: goto label_6549e8;
        case 0x654a44u: goto label_654a44;
        case 0x654ab0u: goto label_654ab0;
        case 0x654afcu: goto label_654afc;
        case 0x654b18u: goto label_654b18;
        case 0x654b24u: goto label_654b24;
        case 0x654b68u: goto label_654b68;
        case 0x654bccu: goto label_654bcc;
        case 0x654be8u: goto label_654be8;
        case 0x654c34u: goto label_654c34;
        case 0x654c78u: goto label_654c78;
        case 0x654c90u: goto label_654c90;
        case 0x654c9cu: goto label_654c9c;
        case 0x654cb8u: goto label_654cb8;
        case 0x654cecu: goto label_654cec;
        case 0x654d50u: goto label_654d50;
        case 0x654d6cu: goto label_654d6c;
        default: break;
    }

    ctx->pc = 0x654930u;

    // 0x654930: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x654930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x654934: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x654934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x654938: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x654938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x65493c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x65493cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654940: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x654940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x654944: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x654944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x654948: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x654948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x65494c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x65494cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x654950: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x654950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x654954: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x654954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x654958: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x654958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x65495c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x65495cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x654960: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x654960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x654964: 0xc194ca4  jal         func_653290
    ctx->pc = 0x654964u;
    SET_GPR_U32(ctx, 31, 0x65496Cu);
    ctx->pc = 0x654968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654964u;
    // 0x654968: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x654964u, 0x65496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65496Cu;
label_65496c:
    // 0x65496c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x65496cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654970: 0x12800039  beqz        $s4, . + 4 + (0x39 << 2)
    ctx->pc = 0x654970u;
    {
        const bool branch_taken_0x654970 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x654974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654970u;
        // 0x654974: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654970) {
            ctx->pc = 0x654A58u;
            goto label_654a58;
        }
    }
    ctx->pc = 0x654978u;
    // 0x654978: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x654978u;
    SET_GPR_U32(ctx, 31, 0x654980u);
    ctx->pc = 0x65497Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654978u;
    // 0x65497c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x654978u, 0x654980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654980u;
label_654980:
    // 0x654980: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x654980u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654984: 0x12600033  beqz        $s3, . + 4 + (0x33 << 2)
    ctx->pc = 0x654984u;
    {
        const bool branch_taken_0x654984 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x654988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654984u;
        // 0x654988: 0x3c17008d  lui         $s7, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654984) {
            ctx->pc = 0x654A54u;
            goto label_654a54;
        }
    }
    ctx->pc = 0x65498Cu;
    // 0x65498c: 0x3c16008d  lui         $s6, 0x8D
    ctx->pc = 0x65498cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)141 << 16));
    // 0x654990: 0x241503ff  addiu       $s5, $zero, 0x3FF
    ctx->pc = 0x654990u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x654994: 0x0  nop
    ctx->pc = 0x654994u;
    // NOP
label_654998:
    // 0x654998: 0xc194700  jal         func_651C00
    ctx->pc = 0x654998u;
    SET_GPR_U32(ctx, 31, 0x6549A0u);
    ctx->pc = 0x65499Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654998u;
    // 0x65499c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x654998u, 0x6549A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6549A0u;
label_6549a0:
    // 0x6549a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6549a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6549a4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6549a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6549a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6549a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6549ac: 0x26e59ef0  addiu       $a1, $s7, -0x6110
    ctx->pc = 0x6549acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942448));
    // 0x6549b0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6549b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6549b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6549B4u;
    SET_GPR_U32(ctx, 31, 0x6549BCu);
    ctx->pc = 0x6549B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6549B4u;
    // 0x6549b8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6549B4u, 0x6549BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6549BCu;
label_6549bc:
    // 0x6549bc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6549bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6549c0: 0x54600021  bnel        $v1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x6549C0u;
    {
        const bool branch_taken_0x6549c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6549c0) {
            ctx->pc = 0x6549C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6549C0u;
            // 0x6549c4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x654A48u;
            goto label_654a48;
        }
    }
    ctx->pc = 0x6549C8u;
    // 0x6549c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6549c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6549cc: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x6549CCu;
    SET_GPR_U32(ctx, 31, 0x6549D4u);
    ctx->pc = 0x6549D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6549CCu;
    // 0x6549d0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x6549CCu, 0x6549D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6549D4u;
label_6549d4:
    // 0x6549d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6549d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6549d8: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x6549d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x6549dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6549dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6549e0: 0xc194cc0  jal         func_653300
    ctx->pc = 0x6549E0u;
    SET_GPR_U32(ctx, 31, 0x6549E8u);
    ctx->pc = 0x6549E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6549E0u;
    // 0x6549e4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653300u, 0x6549E0u, 0x6549E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6549E8u;
label_6549e8:
    // 0x6549e8: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x6549E8u;
    {
        const bool branch_taken_0x6549e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6549e8) {
            ctx->pc = 0x6549ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6549E8u;
            // 0x6549ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x654A48u;
            goto label_654a48;
        }
    }
    ctx->pc = 0x6549F0u;
    // 0x6549f0: 0x26c69ed0  addiu       $a2, $s6, -0x6130
    ctx->pc = 0x6549f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294942416));
    // 0x6549f4: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6549f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6549f8: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6549f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6549fc: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x6549fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x654a00: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x654a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x654a04: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x654a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x654a08: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x654a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x654a0c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x654a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654a10: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x654a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654a14: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x654a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654a18: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x654a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654a1c: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x654a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654a20: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x654a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654a24: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x654a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x654a28: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x654a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x654a2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x654a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654a30: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x654a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x654a34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x654a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654a38: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x654a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x654a3c: 0xc194d88  jal         func_653620
    ctx->pc = 0x654A3Cu;
    SET_GPR_U32(ctx, 31, 0x654A44u);
    ctx->pc = 0x654A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654A3Cu;
    // 0x654a40: 0xafb50004  sw          $s5, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653620u, 0x654A3Cu, 0x654A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654A44u;
label_654a44:
    // 0x654a44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x654a44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_654a48:
    // 0x654a48: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x654a48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x654a4c: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x654A4Cu;
    {
        const bool branch_taken_0x654a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x654a4c) {
            ctx->pc = 0x654998u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_654998;
        }
    }
    ctx->pc = 0x654A54u;
label_654a54:
    // 0x654a54: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x654a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_654a58:
    // 0x654a58: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x654a58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x654a5c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x654a5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x654a60: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x654a60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x654a64: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x654a64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x654a68: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x654a68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x654a6c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x654a6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x654a70: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x654a70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x654a74: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x654a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x654a78: 0x3e00008  jr          $ra
    ctx->pc = 0x654A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x654A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654A78u;
        // 0x654a7c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x654A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x654A80u;
    // 0x654a80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x654a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x654a84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654a88: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x654a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x654a8c: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x654a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x654a90: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x654a90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654a94: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x654a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x654a98: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x654a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x654a9c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x654a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x654aa0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x654aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x654aa4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x654aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x654aa8: 0xc194ca4  jal         func_653290
    ctx->pc = 0x654AA8u;
    SET_GPR_U32(ctx, 31, 0x654AB0u);
    ctx->pc = 0x654AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654AA8u;
    // 0x654aac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x654AA8u, 0x654AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654AB0u;
label_654ab0:
    // 0x654ab0: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x654AB0u;
    {
        const bool branch_taken_0x654ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x654AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654AB0u;
        // 0x654ab4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654ab0) {
            ctx->pc = 0x654BE8u;
            goto label_654be8;
        }
    }
    ctx->pc = 0x654AB8u;
    // 0x654ab8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x654ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x654abc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x654abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x654ac0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x654ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x654ac4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x654ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x654ac8: 0x24a59f30  addiu       $a1, $a1, -0x60D0
    ctx->pc = 0x654ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942512));
    // 0x654acc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x654accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x654ad0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654ad4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x654ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x654ad8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x654ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x654adc: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x654adcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x654ae0: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x654ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x654ae4: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x654ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x654ae8: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x654ae8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x654aec: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x654aecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x654af0: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x654af0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x654af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654AF4u;
    SET_GPR_U32(ctx, 31, 0x654AFCu);
    ctx->pc = 0x654AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654AF4u;
    // 0x654af8: 0x240b0002  addiu       $t3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654AF4u, 0x654AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654AFCu;
label_654afc:
    // 0x654afc: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x654AFCu;
    {
        const bool branch_taken_0x654afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654AFCu;
        // 0x654b00: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654afc) {
            ctx->pc = 0x654BD8u;
            goto label_654bd8;
        }
    }
    ctx->pc = 0x654B04u;
    // 0x654b04: 0x3c14008c  lui         $s4, 0x8C
    ctx->pc = 0x654b04u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)140 << 16));
    // 0x654b08: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x654b08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x654b0c: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x654b0cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x654b10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654b14: 0x0  nop
    ctx->pc = 0x654b14u;
    // NOP
label_654b18:
    // 0x654b18: 0x26854d78  addiu       $a1, $s4, 0x4D78
    ctx->pc = 0x654b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 19832));
    // 0x654b1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654B1Cu;
    SET_GPR_U32(ctx, 31, 0x654B24u);
    ctx->pc = 0x654B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654B1Cu;
    // 0x654b20: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654B1Cu, 0x654B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654B24u;
label_654b24:
    // 0x654b24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x654b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654b28: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x654B28u;
    {
        const bool branch_taken_0x654b28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x654B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654B28u;
        // 0x654b2c: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654b28) {
            ctx->pc = 0x654BD4u;
            goto label_654bd4;
        }
    }
    ctx->pc = 0x654B30u;
    // 0x654b30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x654b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x654b34: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x654B34u;
    {
        const bool branch_taken_0x654b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x654B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654B34u;
        // 0x654b38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654b34) {
            ctx->pc = 0x654B50u;
            goto label_654b50;
        }
    }
    ctx->pc = 0x654B3Cu;
    // 0x654b3c: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x654B3Cu;
    {
        const bool branch_taken_0x654b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x654B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654B3Cu;
        // 0x654b40: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654b3c) {
            ctx->pc = 0x654B50u;
            goto label_654b50;
        }
    }
    ctx->pc = 0x654B44u;
    // 0x654b44: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x654b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x654b48: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x654b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654b4c: 0x2300b  movn        $a2, $zero, $v0
    ctx->pc = 0x654b4cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_654b50:
    // 0x654b50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654b54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x654b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654b58: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x654b58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x654b5c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x654b5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x654b60: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x654B60u;
    SET_GPR_U32(ctx, 31, 0x654B68u);
    ctx->pc = 0x654B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654B60u;
    // 0x654b64: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x654B60u, 0x654B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654B68u;
label_654b68:
    // 0x654b68: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x654B68u;
    {
        const bool branch_taken_0x654b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x654b68) {
            ctx->pc = 0x654BCCu;
            goto label_654bcc;
        }
    }
    ctx->pc = 0x654B70u;
    // 0x654b70: 0x26469ed0  addiu       $a2, $s2, -0x6130
    ctx->pc = 0x654b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942416));
    // 0x654b74: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x654b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x654b78: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x654b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x654b7c: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x654b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x654b80: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x654b80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x654b84: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x654b84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x654b88: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x654b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x654b8c: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x654b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654b90: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x654b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654b94: 0xb3a4002f  sdl         $a0, 0x2F($sp)
    ctx->pc = 0x654b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654b98: 0xb7a40028  sdr         $a0, 0x28($sp)
    ctx->pc = 0x654b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654b9c: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x654b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654ba0: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x654ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654ba4: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x654ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x654ba8: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x654ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x654bac: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x654bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x654bb0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x654bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x654bb4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x654bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x654bb8: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x654bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x654bbc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x654bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x654bc0: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x654bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x654bc4: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x654BC4u;
    SET_GPR_U32(ctx, 31, 0x654BCCu);
    ctx->pc = 0x654BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654BC4u;
    // 0x654bc8: 0xafb10020  sw          $s1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x654BC4u, 0x654BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654BCCu;
label_654bcc:
    // 0x654bcc: 0x1200ffd2  beqz        $s0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x654BCCu;
    {
        const bool branch_taken_0x654bcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x654BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654BCCu;
        // 0x654bd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654bcc) {
            ctx->pc = 0x654B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_654b18;
        }
    }
    ctx->pc = 0x654BD4u;
label_654bd4:
    // 0x654bd4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x654bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_654bd8:
    // 0x654bd8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x654BD8u;
    {
        const bool branch_taken_0x654bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x654BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654BD8u;
        // 0x654bdc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654bd8) {
            ctx->pc = 0x654BECu;
            goto label_654bec;
        }
    }
    ctx->pc = 0x654BE0u;
    // 0x654be0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x654BE0u;
    SET_GPR_U32(ctx, 31, 0x654BE8u);
    ctx->pc = 0x654BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654BE0u;
    // 0x654be4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x654BE0u, 0x654BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654BE8u;
label_654be8:
    // 0x654be8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x654be8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_654bec:
    // 0x654bec: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x654becu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x654bf0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x654bf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x654bf4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x654bf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x654bf8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x654bf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x654bfc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x654bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x654c00: 0x3e00008  jr          $ra
    ctx->pc = 0x654C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x654C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654C00u;
        // 0x654c04: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x654C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x654C08u;
    // 0x654c08: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x654c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x654c0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x654c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x654c10: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x654c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x654c14: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x654c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x654c18: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x654c18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654c1c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x654c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x654c20: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x654c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x654c24: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x654c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x654c28: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x654c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x654c2c: 0xc194ca4  jal         func_653290
    ctx->pc = 0x654C2Cu;
    SET_GPR_U32(ctx, 31, 0x654C34u);
    ctx->pc = 0x654C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654C2Cu;
    // 0x654c30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x654C2Cu, 0x654C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654C34u;
label_654c34:
    // 0x654c34: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x654C34u;
    {
        const bool branch_taken_0x654c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x654C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654C34u;
        // 0x654c38: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654c34) {
            ctx->pc = 0x654D6Cu;
            goto label_654d6c;
        }
    }
    ctx->pc = 0x654C3Cu;
    // 0x654c3c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x654c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x654c40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x654c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x654c44: 0x24a59fc0  addiu       $a1, $a1, -0x6040
    ctx->pc = 0x654c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942656));
    // 0x654c48: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x654c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x654c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654c50: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x654c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x654c54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x654c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654c58: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x654c58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x654c5c: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x654c5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x654c60: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x654c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x654c64: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x654c64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x654c68: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x654c68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x654c6c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x654c6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x654c70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654C70u;
    SET_GPR_U32(ctx, 31, 0x654C78u);
    ctx->pc = 0x654C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654C70u;
    // 0x654c74: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654C70u, 0x654C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654C78u;
label_654c78:
    // 0x654c78: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x654C78u;
    {
        const bool branch_taken_0x654c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654C78u;
        // 0x654c7c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654c78) {
            ctx->pc = 0x654D5Cu;
            goto label_654d5c;
        }
    }
    ctx->pc = 0x654C80u;
    // 0x654c80: 0x3c13008c  lui         $s3, 0x8C
    ctx->pc = 0x654c80u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
    // 0x654c84: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x654c84u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x654c88: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x654c88u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x654c8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_654c90:
    // 0x654c90: 0x26654d78  addiu       $a1, $s3, 0x4D78
    ctx->pc = 0x654c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 19832));
    // 0x654c94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654C94u;
    SET_GPR_U32(ctx, 31, 0x654C9Cu);
    ctx->pc = 0x654C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654C94u;
    // 0x654c98: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654C94u, 0x654C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654C9Cu;
label_654c9c:
    // 0x654c9c: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x654C9Cu;
    {
        const bool branch_taken_0x654c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654C9Cu;
        // 0x654ca0: 0x8fa70040  lw          $a3, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654c9c) {
            ctx->pc = 0x654D58u;
            goto label_654d58;
        }
    }
    ctx->pc = 0x654CA4u;
    // 0x654ca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654ca8: 0x2645a040  addiu       $a1, $s2, -0x5FC0
    ctx->pc = 0x654ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942784));
    // 0x654cac: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x654cacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x654cb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654CB0u;
    SET_GPR_U32(ctx, 31, 0x654CB8u);
    ctx->pc = 0x654CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654CB0u;
    // 0x654cb4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654CB0u, 0x654CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654CB8u;
label_654cb8:
    // 0x654cb8: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x654cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x654cbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x654cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x654cc0: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x654CC0u;
    {
        const bool branch_taken_0x654cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x654CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654CC0u;
        // 0x654cc4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654cc0) {
            ctx->pc = 0x654CD4u;
            goto label_654cd4;
        }
    }
    ctx->pc = 0x654CC8u;
    // 0x654cc8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x654cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x654ccc: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x654cccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654cd0: 0x2380b  movn        $a3, $zero, $v0
    ctx->pc = 0x654cd0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_654cd4:
    // 0x654cd4: 0x93a60010  lbu         $a2, 0x10($sp)
    ctx->pc = 0x654cd4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x654cd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x654cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x654cdc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x654cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654ce0: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x654ce0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x654ce4: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x654CE4u;
    SET_GPR_U32(ctx, 31, 0x654CECu);
    ctx->pc = 0x654CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654CE4u;
    // 0x654ce8: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x654CE4u, 0x654CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654CECu;
label_654cec:
    // 0x654cec: 0x1040ffe8  beqz        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x654CECu;
    {
        const bool branch_taken_0x654cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x654CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654CECu;
        // 0x654cf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654cec) {
            ctx->pc = 0x654C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_654c90;
        }
    }
    ctx->pc = 0x654CF4u;
    // 0x654cf4: 0x26269ed0  addiu       $a2, $s1, -0x6130
    ctx->pc = 0x654cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942416));
    // 0x654cf8: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x654cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x654cfc: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x654cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x654d00: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x654d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x654d04: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x654d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x654d08: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x654d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x654d0c: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x654d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x654d10: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x654d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654d14: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x654d14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654d18: 0xb3a4002f  sdl         $a0, 0x2F($sp)
    ctx->pc = 0x654d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654d1c: 0xb7a40028  sdr         $a0, 0x28($sp)
    ctx->pc = 0x654d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654d20: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x654d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654d24: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x654d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654d28: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x654d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x654d2c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x654d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x654d30: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x654d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x654d34: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x654d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x654d38: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x654d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x654d3c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x654d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x654d40: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x654d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x654d44: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x654d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x654d48: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x654D48u;
    SET_GPR_U32(ctx, 31, 0x654D50u);
    ctx->pc = 0x654D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654D48u;
    // 0x654d4c: 0xafb00020  sw          $s0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x654D48u, 0x654D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654D50u;
label_654d50:
    // 0x654d50: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x654D50u;
    {
        const bool branch_taken_0x654d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x654D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654D50u;
        // 0x654d54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654d50) {
            ctx->pc = 0x654C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_654c90;
        }
    }
    ctx->pc = 0x654D58u;
label_654d58:
    // 0x654d58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x654d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_654d5c:
    // 0x654d5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x654D5Cu;
    {
        const bool branch_taken_0x654d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x654D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654D5Cu;
        // 0x654d60: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654d5c) {
            ctx->pc = 0x654D70u;
            goto label_654d70;
        }
    }
    ctx->pc = 0x654D64u;
    // 0x654d64: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x654D64u;
    SET_GPR_U32(ctx, 31, 0x654D6Cu);
    ctx->pc = 0x654D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654D64u;
    // 0x654d68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x654D64u, 0x654D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654D6Cu;
label_654d6c:
    // 0x654d6c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x654d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_654d70:
    // 0x654d70: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x654d70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x654d74: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x654d74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x654d78: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x654d78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x654d7c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x654d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x654d80: 0x3e00008  jr          $ra
    ctx->pc = 0x654D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x654D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654D80u;
        // 0x654d84: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x654D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x654D88u;
}

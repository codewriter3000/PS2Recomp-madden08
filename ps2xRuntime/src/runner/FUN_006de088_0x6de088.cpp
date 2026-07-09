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

// Function: FUN_006de088
// Address: 0x6de088 - 0x6de1f8
void FUN_006de088_0x6de088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006de088_0x6de088");
#endif

    switch (ctx->pc) {
        case 0x6de0e4u: goto label_6de0e4;
        case 0x6de160u: goto label_6de160;
        case 0x6de178u: goto label_6de178;
        case 0x6de184u: goto label_6de184;
        case 0x6de1a4u: goto label_6de1a4;
        case 0x6de1b0u: goto label_6de1b0;
        case 0x6de1c8u: goto label_6de1c8;
        default: break;
    }

    ctx->pc = 0x6de088u;

    // 0x6de088: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6de088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6de08c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x6de08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x6de090: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x6de090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6de094: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x6de094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x6de098: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x6de098u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de09c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x6de09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x6de0a0: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x6de0a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de0a4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x6de0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x6de0a8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6de0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de0ac: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x6de0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x6de0b0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6de0b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de0b4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x6de0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x6de0b8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x6de0b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de0bc: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x6de0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x6de0c0: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x6de0c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de0c4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x6de0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x6de0c8: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x6de0c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de0cc: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x6de0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x6de0d0: 0x8fbe00f0  lw          $fp, 0xF0($sp)
    ctx->pc = 0x6de0d0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6de0d4: 0x8fb000e8  lw          $s0, 0xE8($sp)
    ctx->pc = 0x6de0d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x6de0d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6de0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6de0dc: 0xc197de4  jal         func_65F790
    ctx->pc = 0x6DE0DCu;
    SET_GPR_U32(ctx, 31, 0x6DE0E4u);
    ctx->pc = 0x6DE0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE0DCu;
    // 0x6de0e0: 0x160a82d  daddu       $s5, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F790u, 0x6DE0DCu, 0x6DE0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE0E4u;
label_6de0e4:
    // 0x6de0e4: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x6de0e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6de0e8: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x6de0e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6de0ec: 0x6ba3002f  ldl         $v1, 0x2F($sp)
    ctx->pc = 0x6de0ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6de0f0: 0x6fa30028  ldr         $v1, 0x28($sp)
    ctx->pc = 0x6de0f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6de0f4: 0x6ba40037  ldl         $a0, 0x37($sp)
    ctx->pc = 0x6de0f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6de0f8: 0x6fa40030  ldr         $a0, 0x30($sp)
    ctx->pc = 0x6de0f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6de0fc: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x6de0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x6de100: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6de100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6de104: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6de104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6de108: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x6de108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6de10c: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x6de10cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6de110: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6de110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6de114: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6de114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6de118: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x6de118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x6de11c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6de11cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de120: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6de120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de124: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6de124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de128: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6de128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6de12c: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x6de12cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6de130: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x6de130u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6de134: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x6de134u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
    // 0x6de138: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6de138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6de13c: 0x8faa0014  lw          $t2, 0x14($sp)
    ctx->pc = 0x6de13cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6de140: 0xae490000  sw          $t1, 0x0($s2)
    ctx->pc = 0x6de140u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 9));
    // 0x6de144: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6de144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6de148: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6de148u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6de14c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x6de14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6de150: 0xae6a0000  sw          $t2, 0x0($s3)
    ctx->pc = 0x6de150u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 10));
    // 0x6de154: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x6de154u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x6de158: 0xc197e2c  jal         func_65F8B0
    ctx->pc = 0x6DE158u;
    SET_GPR_U32(ctx, 31, 0x6DE160u);
    ctx->pc = 0x6DE15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE158u;
    // 0x6de15c: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F8B0u, 0x6DE158u, 0x6DE160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE160u;
label_6de160:
    // 0x6de160: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6de160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6de164: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6de164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de168: 0x8fa800f8  lw          $t0, 0xF8($sp)
    ctx->pc = 0x6de168u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x6de16c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6de16cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de170: 0xc197e2c  jal         func_65F8B0
    ctx->pc = 0x6DE170u;
    SET_GPR_U32(ctx, 31, 0x6DE178u);
    ctx->pc = 0x6DE174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE170u;
    // 0x6de174: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F8B0u, 0x6DE170u, 0x6DE178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE178u;
label_6de178:
    // 0x6de178: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x6de178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6de17c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE17Cu;
    SET_GPR_U32(ctx, 31, 0x6DE184u);
    ctx->pc = 0x6DE180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE17Cu;
    // 0x6de180: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE17Cu, 0x6DE184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE184u;
label_6de184:
    // 0x6de184: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6DE184u;
    {
        const bool branch_taken_0x6de184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE184u;
        // 0x6de188: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de184) {
            ctx->pc = 0x6DE1CCu;
            goto label_6de1cc;
        }
    }
    ctx->pc = 0x6DE18Cu;
    // 0x6de18c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6de18cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6de190: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6de190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de194: 0x8fa800f8  lw          $t0, 0xF8($sp)
    ctx->pc = 0x6de194u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x6de198: 0x26c60001  addiu       $a2, $s6, 0x1
    ctx->pc = 0x6de198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x6de19c: 0xc197e2c  jal         func_65F8B0
    ctx->pc = 0x6DE19Cu;
    SET_GPR_U32(ctx, 31, 0x6DE1A4u);
    ctx->pc = 0x6DE1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE19Cu;
    // 0x6de1a0: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F8B0u, 0x6DE19Cu, 0x6DE1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE1A4u;
label_6de1a4:
    // 0x6de1a4: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x6de1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6de1a8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE1A8u;
    SET_GPR_U32(ctx, 31, 0x6DE1B0u);
    ctx->pc = 0x6DE1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE1A8u;
    // 0x6de1ac: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE1A8u, 0x6DE1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE1B0u;
label_6de1b0:
    // 0x6de1b0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DE1B0u;
    {
        const bool branch_taken_0x6de1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE1B0u;
        // 0x6de1b4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de1b0) {
            ctx->pc = 0x6DE1CCu;
            goto label_6de1cc;
        }
    }
    ctx->pc = 0x6DE1B8u;
    // 0x6de1b8: 0x8fa600f8  lw          $a2, 0xF8($sp)
    ctx->pc = 0x6de1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x6de1bc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6de1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de1c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6DE1C0u;
    SET_GPR_U32(ctx, 31, 0x6DE1C8u);
    ctx->pc = 0x6DE1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE1C0u;
    // 0x6de1c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6DE1C0u, 0x6DE1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE1C8u;
label_6de1c8:
    // 0x6de1c8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x6de1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_6de1cc:
    // 0x6de1cc: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x6de1ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6de1d0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x6de1d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6de1d4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x6de1d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6de1d8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x6de1d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6de1dc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x6de1dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6de1e0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x6de1e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6de1e4: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x6de1e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6de1e8: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x6de1e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6de1ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6de1ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6de1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DE1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DE1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE1F0u;
        // 0x6de1f4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DE1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DE1F8u;
}

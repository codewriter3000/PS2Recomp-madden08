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

// Function: sub_005D9FD0
// Address: 0x5d9fd0 - 0x5da438
void sub_005D9FD0_0x5d9fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D9FD0_0x5d9fd0");
#endif

    switch (ctx->pc) {
        case 0x5da058u: goto label_5da058;
        case 0x5da074u: goto label_5da074;
        case 0x5da0ccu: goto label_5da0cc;
        case 0x5da0e4u: goto label_5da0e4;
        case 0x5da110u: goto label_5da110;
        case 0x5da118u: goto label_5da118;
        case 0x5da12cu: goto label_5da12c;
        case 0x5da138u: goto label_5da138;
        case 0x5da140u: goto label_5da140;
        case 0x5da15cu: goto label_5da15c;
        case 0x5da170u: goto label_5da170;
        case 0x5da1b4u: goto label_5da1b4;
        case 0x5da1bcu: goto label_5da1bc;
        case 0x5da1d0u: goto label_5da1d0;
        case 0x5da1e0u: goto label_5da1e0;
        case 0x5da1f4u: goto label_5da1f4;
        case 0x5da208u: goto label_5da208;
        case 0x5da22cu: goto label_5da22c;
        case 0x5da268u: goto label_5da268;
        case 0x5da274u: goto label_5da274;
        case 0x5da28cu: goto label_5da28c;
        case 0x5da294u: goto label_5da294;
        case 0x5da2a0u: goto label_5da2a0;
        case 0x5da2bcu: goto label_5da2bc;
        case 0x5da2c8u: goto label_5da2c8;
        case 0x5da2d0u: goto label_5da2d0;
        case 0x5da2e4u: goto label_5da2e4;
        case 0x5da2fcu: goto label_5da2fc;
        case 0x5da32cu: goto label_5da32c;
        case 0x5da334u: goto label_5da334;
        case 0x5da344u: goto label_5da344;
        case 0x5da36cu: goto label_5da36c;
        case 0x5da37cu: goto label_5da37c;
        case 0x5da394u: goto label_5da394;
        case 0x5da39cu: goto label_5da39c;
        case 0x5da3b4u: goto label_5da3b4;
        case 0x5da42cu: goto label_5da42c;
        default: break;
    }

    ctx->pc = 0x5d9fd0u;

    // 0x5d9fd0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5d9fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5d9fd4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5d9fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5d9fd8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5d9fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5d9fdc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5d9fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5d9fe0: 0x24920052  addiu       $s2, $a0, 0x52
    ctx->pc = 0x5d9fe0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 82));
    // 0x5d9fe4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5d9fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5d9fe8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5d9fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9fec: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5d9fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5d9ff0: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x5d9ff0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5d9ff4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5d9ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5d9ff8: 0x3c13008c  lui         $s3, 0x8C
    ctx->pc = 0x5d9ff8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
    // 0x5d9ffc: 0x2446d4c8  addiu       $a2, $v0, -0x2B38
    ctx->pc = 0x5d9ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956232));
    // 0x5da000: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x5da000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5da004: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x5da004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5da008: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x5da008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5da00c: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x5da00cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5da010: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x5da010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5da014: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x5da014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5da018: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x5da018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5da01c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x5da01cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5da020: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x5da020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5da024: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x5da024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5da028: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x5da028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5da02c: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x5da02cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5da030: 0x68c3001f  ldl         $v1, 0x1F($a2)
    ctx->pc = 0x5da030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5da034: 0x6cc30018  ldr         $v1, 0x18($a2)
    ctx->pc = 0x5da034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5da038: 0x68c40027  ldl         $a0, 0x27($a2)
    ctx->pc = 0x5da038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5da03c: 0x6cc40020  ldr         $a0, 0x20($a2)
    ctx->pc = 0x5da03cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5da040: 0x8cc50028  lw          $a1, 0x28($a2)
    ctx->pc = 0x5da040u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x8BD4F0u));
    // 0x5da044: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x5da044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5da048: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x5da048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5da04c: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x5da04cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5da050: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x5da050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5da054: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x5da054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
label_5da058:
    // 0x5da058: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5da058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5da05c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5da05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da060: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5da060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5da064: 0x2665d4f8  addiu       $a1, $s3, -0x2B08
    ctx->pc = 0x5da064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294956280));
    // 0x5da068: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x5da068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5da06c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5DA06Cu;
    SET_GPR_U32(ctx, 31, 0x5DA074u);
    ctx->pc = 0x5DA070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA06Cu;
    // 0x5da070: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5DA06Cu, 0x5DA074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA074u;
label_5da074:
    // 0x5da074: 0x2502821  addu        $a1, $s2, $s0
    ctx->pc = 0x5da074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x5da078: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x5da078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5da07c: 0x93a40030  lbu         $a0, 0x30($sp)
    ctx->pc = 0x5da07cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5da080: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x5da080u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5da084: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5da084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5da088: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5DA088u;
    {
        const bool branch_taken_0x5da088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DA08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA088u;
        // 0x5da08c: 0xa0a40000  sb          $a0, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da088) {
            ctx->pc = 0x5DA058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5da058;
        }
    }
    ctx->pc = 0x5DA090u;
    // 0x5da090: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5da090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5da094: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5da094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5da098: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5da098u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5da09c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5da09cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5da0a0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5da0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5da0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DA0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DA0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA0A4u;
        // 0x5da0a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DA0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DA0ACu;
    // 0x5da0ac: 0x0  nop
    ctx->pc = 0x5da0acu;
    // NOP
    // 0x5da0b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5da0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5da0b4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DA0B4u;
    {
        const bool branch_taken_0x5da0b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA0B4u;
        // 0x5da0b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da0b4) {
            ctx->pc = 0x5DA0D4u;
            goto label_5da0d4;
        }
    }
    ctx->pc = 0x5DA0BCu;
    // 0x5da0bc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5da0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5da0c0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x5da0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x5da0c4: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x5DA0C4u;
    SET_GPR_U32(ctx, 31, 0x5DA0CCu);
    ctx->pc = 0x5DA0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA0C4u;
    // 0x5da0c8: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x5DA0C4u, 0x5DA0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA0CCu;
label_5da0cc:
    // 0x5da0cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5DA0CCu;
    {
        const bool branch_taken_0x5da0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA0CCu;
        // 0x5da0d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da0cc) {
            ctx->pc = 0x5DA0E8u;
            goto label_5da0e8;
        }
    }
    ctx->pc = 0x5DA0D4u;
label_5da0d4:
    // 0x5da0d4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5da0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5da0d8: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x5da0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x5da0dc: 0xc206886  jal         func_81A218
    ctx->pc = 0x5DA0DCu;
    SET_GPR_U32(ctx, 31, 0x5DA0E4u);
    ctx->pc = 0x5DA0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA0DCu;
    // 0x5da0e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5DA0DCu, 0x5DA0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA0E4u;
label_5da0e4:
    // 0x5da0e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5da0e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5da0e8:
    // 0x5da0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5DA0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DA0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA0E8u;
        // 0x5da0ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DA0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DA0F0u;
    // 0x5da0f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5da0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5da0f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5da0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5da0f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5da0f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da0fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5da0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5da100: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5da100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5da104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5da104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5da108: 0xc186c7a  jal         func_61B1E8
    ctx->pc = 0x5DA108u;
    SET_GPR_U32(ctx, 31, 0x5DA110u);
    ctx->pc = 0x5DA10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA108u;
    // 0x5da10c: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B1E8u, 0x5DA108u, 0x5DA110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA110u;
label_5da110:
    // 0x5da110: 0xc15380c  jal         func_54E030
    ctx->pc = 0x5DA110u;
    SET_GPR_U32(ctx, 31, 0x5DA118u);
    ctx->pc = 0x54E030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54E030u, 0x5DA110u, 0x5DA118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA118u;
label_5da118:
    // 0x5da118: 0x8f8499f4  lw          $a0, -0x660C($gp)
    ctx->pc = 0x5da118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5da11c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5da11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5da120: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5da120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5da124: 0xc17690e  jal         func_5DA438
    ctx->pc = 0x5DA124u;
    SET_GPR_U32(ctx, 31, 0x5DA12Cu);
    ctx->pc = 0x5DA128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA124u;
    // 0x5da128: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DA438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DA438u, 0x5DA124u, 0x5DA12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA12Cu;
label_5da12c:
    // 0x5da12c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5da12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da130: 0xc176c20  jal         func_5DB080
    ctx->pc = 0x5DA130u;
    SET_GPR_U32(ctx, 31, 0x5DA138u);
    ctx->pc = 0x5DA134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA130u;
    // 0x5da134: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x5DA130u, 0x5DA138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA138u;
label_5da138:
    // 0x5da138: 0xc1777b8  jal         func_5DDEE0
    ctx->pc = 0x5DA138u;
    SET_GPR_U32(ctx, 31, 0x5DA140u);
    ctx->pc = 0x5DA13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA138u;
    // 0x5da13c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DDEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDEE0u, 0x5DA138u, 0x5DA140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA140u;
label_5da140:
    // 0x5da140: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x5da140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x5da144: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DA144u;
    {
        const bool branch_taken_0x5da144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5da144) {
            ctx->pc = 0x5DA154u;
            goto label_5da154;
        }
    }
    ctx->pc = 0x5DA14Cu;
    // 0x5da14c: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DA14Cu;
    {
        const bool branch_taken_0x5da14c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5da14c) {
            ctx->pc = 0x5DA150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DA14Cu;
            // 0x5da150: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DA164u;
            goto label_5da164;
        }
    }
    ctx->pc = 0x5DA154u;
label_5da154:
    // 0x5da154: 0xc1a0894  jal         func_682250
    ctx->pc = 0x5DA154u;
    SET_GPR_U32(ctx, 31, 0x5DA15Cu);
    ctx->pc = 0x5DA158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA154u;
    // 0x5da158: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682250u, 0x5DA154u, 0x5DA15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA15Cu;
label_5da15c:
    // 0x5da15c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5DA15Cu;
    {
        const bool branch_taken_0x5da15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA15Cu;
        // 0x5da160: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da15c) {
            ctx->pc = 0x5DA174u;
            goto label_5da174;
        }
    }
    ctx->pc = 0x5DA164u;
label_5da164:
    // 0x5da164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5da164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da168: 0xc1a0852  jal         func_682148
    ctx->pc = 0x5DA168u;
    SET_GPR_U32(ctx, 31, 0x5DA170u);
    ctx->pc = 0x5DA16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA168u;
    // 0x5da16c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682148u, 0x5DA168u, 0x5DA170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA170u;
label_5da170:
    // 0x5da170: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5da170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5da174:
    // 0x5da174: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5da174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5da178: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5da178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5da17c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5da17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5da180: 0x3e00008  jr          $ra
    ctx->pc = 0x5DA180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA180u;
        // 0x5da184: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DA180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DA188u;
    // 0x5da188: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5da188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5da18c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5da18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5da190: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5da190u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da194: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5da194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5da198: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5da198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5da19c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5da19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da1a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5da1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5da1a4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5da1a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5da1a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5da1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5da1ac: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x5DA1ACu;
    SET_GPR_U32(ctx, 31, 0x5DA1B4u);
    ctx->pc = 0x5DA1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA1ACu;
    // 0x5da1b0: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x5DA1ACu, 0x5DA1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA1B4u;
label_5da1b4:
    // 0x5da1b4: 0xc1a0990  jal         func_682640
    ctx->pc = 0x5DA1B4u;
    SET_GPR_U32(ctx, 31, 0x5DA1BCu);
    ctx->pc = 0x5DA1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA1B4u;
    // 0x5da1b8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x5DA1B4u, 0x5DA1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA1BCu;
label_5da1bc:
    // 0x5da1bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5da1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5da1c0: 0x10430082  beq         $v0, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x5DA1C0u;
    {
        const bool branch_taken_0x5da1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5DA1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA1C0u;
        // 0x5da1c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da1c0) {
            ctx->pc = 0x5DA3CCu;
            goto label_5da3cc;
        }
    }
    ctx->pc = 0x5DA1C8u;
    // 0x5da1c8: 0xc1a08b2  jal         func_6822C8
    ctx->pc = 0x5DA1C8u;
    SET_GPR_U32(ctx, 31, 0x5DA1D0u);
    ctx->pc = 0x6822C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6822C8u, 0x5DA1C8u, 0x5DA1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA1D0u;
label_5da1d0:
    // 0x5da1d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DA1D0u;
    {
        const bool branch_taken_0x5da1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA1D0u;
        // 0x5da1d4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da1d0) {
            ctx->pc = 0x5DA1E4u;
            goto label_5da1e4;
        }
    }
    ctx->pc = 0x5DA1D8u;
    // 0x5da1d8: 0xc1a089a  jal         func_682268
    ctx->pc = 0x5DA1D8u;
    SET_GPR_U32(ctx, 31, 0x5DA1E0u);
    ctx->pc = 0x682268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682268u, 0x5DA1D8u, 0x5DA1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA1E0u;
label_5da1e0:
    // 0x5da1e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5da1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5da1e4:
    // 0x5da1e4: 0x26650a78  addiu       $a1, $s3, 0xA78
    ctx->pc = 0x5da1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2680));
    // 0x5da1e8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x5da1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5da1ec: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5DA1ECu;
    SET_GPR_U32(ctx, 31, 0x5DA1F4u);
    ctx->pc = 0x5DA1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA1ECu;
    // 0x5da1f0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5DA1ECu, 0x5DA1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA1F4u;
label_5da1f4:
    // 0x5da1f4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5da1f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5da1f8: 0x14430074  bne         $v0, $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x5DA1F8u;
    {
        const bool branch_taken_0x5da1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DA1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA1F8u;
        // 0x5da1fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da1f8) {
            ctx->pc = 0x5DA3CCu;
            goto label_5da3cc;
        }
    }
    ctx->pc = 0x5DA200u;
    // 0x5da200: 0xc1a0990  jal         func_682640
    ctx->pc = 0x5DA200u;
    SET_GPR_U32(ctx, 31, 0x5DA208u);
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x5DA200u, 0x5DA208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA208u;
label_5da208:
    // 0x5da208: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DA208u;
    {
        const bool branch_taken_0x5da208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DA20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA208u;
        // 0x5da20c: 0x8f8299f4  lw          $v0, -0x660C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da208) {
            ctx->pc = 0x5DA224u;
            goto label_5da224;
        }
    }
    ctx->pc = 0x5DA210u;
    // 0x5da210: 0x8f8399f4  lw          $v1, -0x660C($gp)
    ctx->pc = 0x5da210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5da214: 0x90620060  lbu         $v0, 0x60($v1)
    ctx->pc = 0x5da214u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x5da218: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x5da218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x5da21c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5DA21Cu;
    {
        const bool branch_taken_0x5da21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA21Cu;
        // 0x5da220: 0xa0620060  sb          $v0, 0x60($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 96), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da21c) {
            ctx->pc = 0x5DA22Cu;
            goto label_5da22c;
        }
    }
    ctx->pc = 0x5DA224u;
label_5da224:
    // 0x5da224: 0xc176d30  jal         func_5DB4C0
    ctx->pc = 0x5DA224u;
    SET_GPR_U32(ctx, 31, 0x5DA22Cu);
    ctx->pc = 0x5DA228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA224u;
    // 0x5da228: 0xac40004c  sw          $zero, 0x4C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB4C0u, 0x5DA224u, 0x5DA22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA22Cu;
label_5da22c:
    // 0x5da22c: 0x8f8499f4  lw          $a0, -0x660C($gp)
    ctx->pc = 0x5da22cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5da230: 0x90820060  lbu         $v0, 0x60($a0)
    ctx->pc = 0x5da230u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x5da234: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x5da234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x5da238: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x5DA238u;
    {
        const bool branch_taken_0x5da238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5da238) {
            ctx->pc = 0x5DA374u;
            goto label_5da374;
        }
    }
    ctx->pc = 0x5DA240u;
    // 0x5da240: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x5da240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5da244: 0x90920009  lbu         $s2, 0x9($a0)
    ctx->pc = 0x5da244u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x5da248: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5da248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5da24c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5da24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5da250: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DA250u;
    {
        const bool branch_taken_0x5da250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA250u;
        // 0x5da254: 0xc4600008  lwc1        $f0, 0x8($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da250) {
            ctx->pc = 0x5DA25Cu;
            goto label_5da25c;
        }
    }
    ctx->pc = 0x5DA258u;
    // 0x5da258: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5da258u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_5da25c:
    // 0x5da25c: 0xc474000c  lwc1        $f20, 0xC($v1)
    ctx->pc = 0x5da25cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5da260: 0xc1a0990  jal         func_682640
    ctx->pc = 0x5DA260u;
    SET_GPR_U32(ctx, 31, 0x5DA268u);
    ctx->pc = 0x5DA264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA260u;
    // 0x5da264: 0x46140501  sub.s       $f20, $f0, $f20 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x5DA260u, 0x5DA268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA268u;
label_5da268:
    // 0x5da268: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5da268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da26c: 0xc178460  jal         func_5E1180
    ctx->pc = 0x5DA26Cu;
    SET_GPR_U32(ctx, 31, 0x5DA274u);
    ctx->pc = 0x5DA270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA26Cu;
    // 0x5da270: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x5DA26Cu, 0x5DA274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA274u;
label_5da274:
    // 0x5da274: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5da274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da278: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5da278u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da27c: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x5da27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5da280: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5da280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da284: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5DA284u;
    SET_GPR_U32(ctx, 31, 0x5DA28Cu);
    ctx->pc = 0x5DA288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA284u;
    // 0x5da288: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5DA284u, 0x5DA28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA28Cu;
label_5da28c:
    // 0x5da28c: 0xc1a0990  jal         func_682640
    ctx->pc = 0x5DA28Cu;
    SET_GPR_U32(ctx, 31, 0x5DA294u);
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x5DA28Cu, 0x5DA294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA294u;
label_5da294:
    // 0x5da294: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5da294u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5da298: 0xc178460  jal         func_5E1180
    ctx->pc = 0x5DA298u;
    SET_GPR_U32(ctx, 31, 0x5DA2A0u);
    ctx->pc = 0x5DA29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA298u;
    // 0x5da29c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x5DA298u, 0x5DA2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA2A0u;
label_5da2a0:
    // 0x5da2a0: 0x4600a505  abs.s       $f20, $f20
    ctx->pc = 0x5da2a0u;
    ctx->f[20] = FPU_ABS_S(ctx->f[20]);
    // 0x5da2a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5da2a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da2a8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5da2a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da2ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5da2acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da2b0: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x5da2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x5da2b4: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5DA2B4u;
    SET_GPR_U32(ctx, 31, 0x5DA2BCu);
    ctx->pc = 0x5DA2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA2B4u;
    // 0x5da2b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5DA2B4u, 0x5DA2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA2BCu;
label_5da2bc:
    // 0x5da2bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5da2bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da2c0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5DA2C0u;
    SET_GPR_U32(ctx, 31, 0x5DA2C8u);
    ctx->pc = 0x5DA2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA2C0u;
    // 0x5da2c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5DA2C0u, 0x5DA2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA2C8u;
label_5da2c8:
    // 0x5da2c8: 0xc178460  jal         func_5E1180
    ctx->pc = 0x5DA2C8u;
    SET_GPR_U32(ctx, 31, 0x5DA2D0u);
    ctx->pc = 0x5DA2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA2C8u;
    // 0x5da2cc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x5DA2C8u, 0x5DA2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA2D0u;
label_5da2d0:
    // 0x5da2d0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5da2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5da2d4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5da2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5da2d8: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x5da2d8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5da2dc: 0xc179924  jal         func_5E6490
    ctx->pc = 0x5DA2DCu;
    SET_GPR_U32(ctx, 31, 0x5DA2E4u);
    ctx->pc = 0x5DA2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA2DCu;
    // 0x5da2e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6490u, 0x5DA2DCu, 0x5DA2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA2E4u;
label_5da2e4:
    // 0x5da2e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5da2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5da2e8: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5da2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5da2ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DA2ECu;
    {
        const bool branch_taken_0x5da2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA2ECu;
        // 0x5da2f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da2ec) {
            ctx->pc = 0x5DA304u;
            goto label_5da304;
        }
    }
    ctx->pc = 0x5DA2F4u;
    // 0x5da2f4: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5DA2F4u;
    SET_GPR_U32(ctx, 31, 0x5DA2FCu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5DA2F4u, 0x5DA2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA2FCu;
label_5da2fc:
    // 0x5da2fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DA2FCu;
    {
        const bool branch_taken_0x5da2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA2FCu;
        // 0x5da300: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da2fc) {
            ctx->pc = 0x5DA308u;
            goto label_5da308;
        }
    }
    ctx->pc = 0x5DA304u;
label_5da304:
    // 0x5da304: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5da304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5da308:
    // 0x5da308: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5DA308u;
    {
        const bool branch_taken_0x5da308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA308u;
        // 0x5da30c: 0x8f8399f4  lw          $v1, -0x660C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da308) {
            ctx->pc = 0x5DA3B8u;
            goto label_5da3b8;
        }
    }
    ctx->pc = 0x5DA310u;
    // 0x5da310: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x5da310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5da314: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5da314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5da318: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x5da318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x5da31c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DA31Cu;
    {
        const bool branch_taken_0x5da31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5da31c) {
            ctx->pc = 0x5DA33Cu;
            goto label_5da33c;
        }
    }
    ctx->pc = 0x5DA324u;
    // 0x5da324: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DA324u;
    SET_GPR_U32(ctx, 31, 0x5DA32Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DA324u, 0x5DA32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA32Cu;
label_5da32c:
    // 0x5da32c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DA32Cu;
    SET_GPR_U32(ctx, 31, 0x5DA334u);
    ctx->pc = 0x5DA330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA32Cu;
    // 0x5da330: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DA32Cu, 0x5DA334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA334u;
label_5da334:
    // 0x5da334: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DA334u;
    {
        const bool branch_taken_0x5da334 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5da334) {
            ctx->pc = 0x5DA364u;
            goto label_5da364;
        }
    }
    ctx->pc = 0x5DA33Cu;
label_5da33c:
    // 0x5da33c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DA33Cu;
    SET_GPR_U32(ctx, 31, 0x5DA344u);
    ctx->pc = 0x5DA340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA33Cu;
    // 0x5da340: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DA33Cu, 0x5DA344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA344u;
label_5da344:
    // 0x5da344: 0x92030019  lbu         $v1, 0x19($s0)
    ctx->pc = 0x5da344u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x5da348: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5DA348u;
    {
        const bool branch_taken_0x5da348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DA34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA348u;
        // 0x5da34c: 0x8f8399f4  lw          $v1, -0x660C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da348) {
            ctx->pc = 0x5DA3B8u;
            goto label_5da3b8;
        }
    }
    ctx->pc = 0x5DA350u;
    // 0x5da350: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x5da350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5da354: 0x90620018  lbu         $v0, 0x18($v1)
    ctx->pc = 0x5da354u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5da358: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5da358u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5da35c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5DA35Cu;
    {
        const bool branch_taken_0x5da35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA35Cu;
        // 0x5da360: 0x8f8399f4  lw          $v1, -0x660C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da35c) {
            ctx->pc = 0x5DA3B8u;
            goto label_5da3b8;
        }
    }
    ctx->pc = 0x5DA364u;
label_5da364:
    // 0x5da364: 0xc1040c2  jal         func_410308
    ctx->pc = 0x5DA364u;
    SET_GPR_U32(ctx, 31, 0x5DA36Cu);
    ctx->pc = 0x410308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410308u, 0x5DA364u, 0x5DA36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA36Cu;
label_5da36c:
    // 0x5da36c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5DA36Cu;
    {
        const bool branch_taken_0x5da36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA36Cu;
        // 0x5da370: 0x8f8399f4  lw          $v1, -0x660C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da36c) {
            ctx->pc = 0x5DA3B8u;
            goto label_5da3b8;
        }
    }
    ctx->pc = 0x5DA374u;
label_5da374:
    // 0x5da374: 0xc1a0990  jal         func_682640
    ctx->pc = 0x5DA374u;
    SET_GPR_U32(ctx, 31, 0x5DA37Cu);
    ctx->pc = 0x5DA378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA374u;
    // 0x5da378: 0xac80004c  sw          $zero, 0x4C($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x5DA374u, 0x5DA37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA37Cu;
label_5da37c:
    // 0x5da37c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5da37cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da380: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x5da380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5da384: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5da384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da388: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5da388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da38c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5DA38Cu;
    SET_GPR_U32(ctx, 31, 0x5DA394u);
    ctx->pc = 0x5DA390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA38Cu;
    // 0x5da390: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5DA38Cu, 0x5DA394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA394u;
label_5da394:
    // 0x5da394: 0xc1a0990  jal         func_682640
    ctx->pc = 0x5DA394u;
    SET_GPR_U32(ctx, 31, 0x5DA39Cu);
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x5DA394u, 0x5DA39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA39Cu;
label_5da39c:
    // 0x5da39c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5da39cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da3a0: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x5da3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x5da3a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5da3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da3a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5da3a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da3ac: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5DA3ACu;
    SET_GPR_U32(ctx, 31, 0x5DA3B4u);
    ctx->pc = 0x5DA3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA3ACu;
    // 0x5da3b0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5DA3ACu, 0x5DA3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA3B4u;
label_5da3b4:
    // 0x5da3b4: 0x8f8399f4  lw          $v1, -0x660C($gp)
    ctx->pc = 0x5da3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
label_5da3b8:
    // 0x5da3b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5da3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da3bc: 0xa060005e  sb          $zero, 0x5E($v1)
    ctx->pc = 0x5da3bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 94), (uint8_t)GPR_U32(ctx, 0));
    // 0x5da3c0: 0x8f8299f4  lw          $v0, -0x660C($gp)
    ctx->pc = 0x5da3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5da3c4: 0xa040005f  sb          $zero, 0x5F($v0)
    ctx->pc = 0x5da3c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 95), (uint8_t)GPR_U32(ctx, 0));
    // 0x5da3c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5da3c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5da3cc:
    // 0x5da3cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5da3ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5da3d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5da3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5da3d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5da3d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5da3d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5da3d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5da3dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5da3dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5da3e0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5da3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5da3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DA3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DA3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA3E4u;
        // 0x5da3e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DA3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DA3ECu;
    // 0x5da3ec: 0x0  nop
    ctx->pc = 0x5da3ecu;
    // NOP
    // 0x5da3f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5da3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5da3f4: 0x8f8299f4  lw          $v0, -0x660C($gp)
    ctx->pc = 0x5da3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5da3f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5da3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5da3fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5da3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da400: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5da400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5da404: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5da404u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5da408: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DA408u;
    {
        const bool branch_taken_0x5da408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA408u;
        // 0x5da40c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da408) {
            ctx->pc = 0x5DA41Cu;
            goto label_5da41c;
        }
    }
    ctx->pc = 0x5DA410u;
    // 0x5da410: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5da410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5da414: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5da414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5da418: 0x2c440002  sltiu       $a0, $v0, 0x2
    ctx->pc = 0x5da418u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5da41c:
    // 0x5da41c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DA41Cu;
    {
        const bool branch_taken_0x5da41c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DA420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA41Cu;
        // 0x5da420: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da41c) {
            ctx->pc = 0x5DA430u;
            goto label_5da430;
        }
    }
    ctx->pc = 0x5DA424u;
    // 0x5da424: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x5DA424u;
    SET_GPR_U32(ctx, 31, 0x5DA42Cu);
    ctx->pc = 0x5DA428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA424u;
    // 0x5da428: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x5DA424u, 0x5DA42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA42Cu;
label_5da42c:
    // 0x5da42c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5da42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5da430:
    // 0x5da430: 0x3e00008  jr          $ra
    ctx->pc = 0x5DA430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DA434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA430u;
        // 0x5da434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DA430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DA438u;
}

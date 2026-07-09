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

// Function: sub_004BDE88
// Address: 0x4bde88 - 0x4be498
void sub_004BDE88_0x4bde88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BDE88_0x4bde88");
#endif

    switch (ctx->pc) {
        case 0x4bdef0u: goto label_4bdef0;
        case 0x4bdf54u: goto label_4bdf54;
        case 0x4bdfc4u: goto label_4bdfc4;
        case 0x4be01cu: goto label_4be01c;
        case 0x4be0dcu: goto label_4be0dc;
        case 0x4be10cu: goto label_4be10c;
        case 0x4be140u: goto label_4be140;
        case 0x4be194u: goto label_4be194;
        case 0x4be1acu: goto label_4be1ac;
        case 0x4be1f8u: goto label_4be1f8;
        case 0x4be208u: goto label_4be208;
        case 0x4be214u: goto label_4be214;
        case 0x4be26cu: goto label_4be26c;
        case 0x4be2e4u: goto label_4be2e4;
        case 0x4be304u: goto label_4be304;
        case 0x4be344u: goto label_4be344;
        case 0x4be388u: goto label_4be388;
        case 0x4be3b0u: goto label_4be3b0;
        case 0x4be3d0u: goto label_4be3d0;
        case 0x4be3e0u: goto label_4be3e0;
        case 0x4be3ecu: goto label_4be3ec;
        case 0x4be41cu: goto label_4be41c;
        case 0x4be458u: goto label_4be458;
        case 0x4be484u: goto label_4be484;
        default: break;
    }

    ctx->pc = 0x4bde88u;

    // 0x4bde88: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x4bde88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x4bde8c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4bde8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4bde90: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x4bde90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x4bde94: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x4bde94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4bde98: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x4bde98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x4bde9c: 0x244a05a0  addiu       $t2, $v0, 0x5A0
    ctx->pc = 0x4bde9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 1440));
    // 0x4bdea0: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x4bdea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x4bdea4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bdea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdea8: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x4bdea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x4bdeac: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4bdeacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdeb0: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x4bdeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x4bdeb4: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x4bdeb4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4bdeb8: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x4bdeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x4bdebc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x4bdebcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdec0: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x4bdec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x4bdec4: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x4bdec4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdec8: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x4bdec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x4bdecc: 0x311500ff  andi        $s5, $t0, 0xFF
    ctx->pc = 0x4bdeccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x4bded0: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x4bded0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x4bded4: 0x31420007  andi        $v0, $t2, 0x7
    ctx->pc = 0x4bded4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)7);
    // 0x4bded8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4BDED8u;
    {
        const bool branch_taken_0x4bded8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDED8u;
        // 0x4bdedc: 0xe7b401b0  swc1        $f20, 0x1B0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bded8) {
            ctx->pc = 0x4BDF44u;
            goto label_4bdf44;
        }
    }
    ctx->pc = 0x4BDEE0u;
    // 0x4bdee0: 0x25430040  addiu       $v1, $t2, 0x40
    ctx->pc = 0x4bdee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    // 0x4bdee4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4bdee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4bdee8: 0x27b30080  addiu       $s3, $sp, 0x80
    ctx->pc = 0x4bdee8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4bdeec: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4bdeecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
label_4bdef0:
    // 0x4bdef0: 0x69440007  ldl         $a0, 0x7($t2)
    ctx->pc = 0x4bdef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x4bdef4: 0x6d440000  ldr         $a0, 0x0($t2)
    ctx->pc = 0x4bdef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x4bdef8: 0x6946000f  ldl         $a2, 0xF($t2)
    ctx->pc = 0x4bdef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4bdefc: 0x6d460008  ldr         $a2, 0x8($t2)
    ctx->pc = 0x4bdefcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4bdf00: 0x69470017  ldl         $a3, 0x17($t2)
    ctx->pc = 0x4bdf00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4bdf04: 0x6d470010  ldr         $a3, 0x10($t2)
    ctx->pc = 0x4bdf04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4bdf08: 0x6948001f  ldl         $t0, 0x1F($t2)
    ctx->pc = 0x4bdf08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x4bdf0c: 0x6d480018  ldr         $t0, 0x18($t2)
    ctx->pc = 0x4bdf0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x4bdf10: 0xb1240007  sdl         $a0, 0x7($t1)
    ctx->pc = 0x4bdf10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdf14: 0xb5240000  sdr         $a0, 0x0($t1)
    ctx->pc = 0x4bdf14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdf18: 0xb126000f  sdl         $a2, 0xF($t1)
    ctx->pc = 0x4bdf18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdf1c: 0xb5260008  sdr         $a2, 0x8($t1)
    ctx->pc = 0x4bdf1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdf20: 0xb1270017  sdl         $a3, 0x17($t1)
    ctx->pc = 0x4bdf20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdf24: 0xb5270010  sdr         $a3, 0x10($t1)
    ctx->pc = 0x4bdf24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdf28: 0xb128001f  sdl         $t0, 0x1F($t1)
    ctx->pc = 0x4bdf28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdf2c: 0xb5280018  sdr         $t0, 0x18($t1)
    ctx->pc = 0x4bdf2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdf30: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x4bdf30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x4bdf34: 0x1543ffee  bne         $t2, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x4BDF34u;
    {
        const bool branch_taken_0x4bdf34 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BDF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDF34u;
        // 0x4bdf38: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdf34) {
            ctx->pc = 0x4BDEF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bdef0;
        }
    }
    ctx->pc = 0x4BDF3Cu;
    // 0x4bdf3c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4BDF3Cu;
    {
        const bool branch_taken_0x4bdf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDF3Cu;
        // 0x4bdf40: 0x244405f8  addiu       $a0, $v0, 0x5F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdf3c) {
            ctx->pc = 0x4BDF84u;
            goto label_4bdf84;
        }
    }
    ctx->pc = 0x4BDF44u;
label_4bdf44:
    // 0x4bdf44: 0x25430040  addiu       $v1, $t2, 0x40
    ctx->pc = 0x4bdf44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    // 0x4bdf48: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4bdf48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4bdf4c: 0x27b30080  addiu       $s3, $sp, 0x80
    ctx->pc = 0x4bdf4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4bdf50: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4bdf50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
label_4bdf54:
    // 0x4bdf54: 0xdd4b0000  ld          $t3, 0x0($t2)
    ctx->pc = 0x4bdf54u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x4bdf58: 0xdd440008  ld          $a0, 0x8($t2)
    ctx->pc = 0x4bdf58u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x4bdf5c: 0xdd460010  ld          $a2, 0x10($t2)
    ctx->pc = 0x4bdf5cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x4bdf60: 0xdd470018  ld          $a3, 0x18($t2)
    ctx->pc = 0x4bdf60u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x4bdf64: 0xfd2b0000  sd          $t3, 0x0($t1)
    ctx->pc = 0x4bdf64u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 11));
    // 0x4bdf68: 0xfd240008  sd          $a0, 0x8($t1)
    ctx->pc = 0x4bdf68u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 4));
    // 0x4bdf6c: 0xfd260010  sd          $a2, 0x10($t1)
    ctx->pc = 0x4bdf6cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 16), GPR_U64(ctx, 6));
    // 0x4bdf70: 0xfd270018  sd          $a3, 0x18($t1)
    ctx->pc = 0x4bdf70u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 7));
    // 0x4bdf74: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x4bdf74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x4bdf78: 0x1543fff6  bne         $t2, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x4BDF78u;
    {
        const bool branch_taken_0x4bdf78 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BDF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDF78u;
        // 0x4bdf7c: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdf78) {
            ctx->pc = 0x4BDF54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bdf54;
        }
    }
    ctx->pc = 0x4BDF80u;
    // 0x4bdf80: 0x244405f8  addiu       $a0, $v0, 0x5F8
    ctx->pc = 0x4bdf80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1528));
label_4bdf84:
    // 0x4bdf84: 0x69480007  ldl         $t0, 0x7($t2)
    ctx->pc = 0x4bdf84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x4bdf88: 0x6d480000  ldr         $t0, 0x0($t2)
    ctx->pc = 0x4bdf88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x4bdf8c: 0x694b000f  ldl         $t3, 0xF($t2)
    ctx->pc = 0x4bdf8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x4bdf90: 0x6d4b0008  ldr         $t3, 0x8($t2)
    ctx->pc = 0x4bdf90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x4bdf94: 0x69460017  ldl         $a2, 0x17($t2)
    ctx->pc = 0x4bdf94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4bdf98: 0x6d460010  ldr         $a2, 0x10($t2)
    ctx->pc = 0x4bdf98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4bdf9c: 0xb1280007  sdl         $t0, 0x7($t1)
    ctx->pc = 0x4bdf9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdfa0: 0xb5280000  sdr         $t0, 0x0($t1)
    ctx->pc = 0x4bdfa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdfa4: 0xb12b000f  sdl         $t3, 0xF($t1)
    ctx->pc = 0x4bdfa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdfa8: 0xb52b0008  sdr         $t3, 0x8($t1)
    ctx->pc = 0x4bdfa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdfac: 0xb1260017  sdl         $a2, 0x17($t1)
    ctx->pc = 0x4bdfacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdfb0: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x4bdfb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bdfb4: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x4bdfb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x4bdfb8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4BDFB8u;
    {
        const bool branch_taken_0x4bdfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BDFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDFB8u;
        // 0x4bdfbc: 0xb5260010  sdr         $a2, 0x10($t1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bdfb8) {
            ctx->pc = 0x4BE018u;
            goto label_4be018;
        }
    }
    ctx->pc = 0x4BDFC0u;
    // 0x4bdfc0: 0x24820040  addiu       $v0, $a0, 0x40
    ctx->pc = 0x4bdfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
label_4bdfc4:
    // 0x4bdfc4: 0x68880007  ldl         $t0, 0x7($a0)
    ctx->pc = 0x4bdfc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x4bdfc8: 0x6c880000  ldr         $t0, 0x0($a0)
    ctx->pc = 0x4bdfc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x4bdfcc: 0x6889000f  ldl         $t1, 0xF($a0)
    ctx->pc = 0x4bdfccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x4bdfd0: 0x6c890008  ldr         $t1, 0x8($a0)
    ctx->pc = 0x4bdfd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x4bdfd4: 0x688b0017  ldl         $t3, 0x17($a0)
    ctx->pc = 0x4bdfd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x4bdfd8: 0x6c8b0010  ldr         $t3, 0x10($a0)
    ctx->pc = 0x4bdfd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x4bdfdc: 0x6886001f  ldl         $a2, 0x1F($a0)
    ctx->pc = 0x4bdfdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4bdfe0: 0x6c860018  ldr         $a2, 0x18($a0)
    ctx->pc = 0x4bdfe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4bdfe4: 0xb0680007  sdl         $t0, 0x7($v1)
    ctx->pc = 0x4bdfe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdfe8: 0xb4680000  sdr         $t0, 0x0($v1)
    ctx->pc = 0x4bdfe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdfec: 0xb069000f  sdl         $t1, 0xF($v1)
    ctx->pc = 0x4bdfecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdff0: 0xb4690008  sdr         $t1, 0x8($v1)
    ctx->pc = 0x4bdff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdff4: 0xb06b0017  sdl         $t3, 0x17($v1)
    ctx->pc = 0x4bdff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdff8: 0xb46b0010  sdr         $t3, 0x10($v1)
    ctx->pc = 0x4bdff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bdffc: 0xb066001f  sdl         $a2, 0x1F($v1)
    ctx->pc = 0x4bdffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be000: 0xb4660018  sdr         $a2, 0x18($v1)
    ctx->pc = 0x4be000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be004: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x4be004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x4be008: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x4BE008u;
    {
        const bool branch_taken_0x4be008 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BE00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE008u;
        // 0x4be00c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be008) {
            ctx->pc = 0x4BDFC4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bdfc4;
        }
    }
    ctx->pc = 0x4BE010u;
    // 0x4be010: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4BE010u;
    {
        const bool branch_taken_0x4be010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4be010) {
            ctx->pc = 0x4BE048u;
            goto label_4be048;
        }
    }
    ctx->pc = 0x4BE018u;
label_4be018:
    // 0x4be018: 0x24820040  addiu       $v0, $a0, 0x40
    ctx->pc = 0x4be018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
label_4be01c:
    // 0x4be01c: 0xdc870000  ld          $a3, 0x0($a0)
    ctx->pc = 0x4be01cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4be020: 0xdc880008  ld          $t0, 0x8($a0)
    ctx->pc = 0x4be020u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4be024: 0xdc890010  ld          $t1, 0x10($a0)
    ctx->pc = 0x4be024u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x4be028: 0xdc8b0018  ld          $t3, 0x18($a0)
    ctx->pc = 0x4be028u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x4be02c: 0xfc670000  sd          $a3, 0x0($v1)
    ctx->pc = 0x4be02cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 7));
    // 0x4be030: 0xfc680008  sd          $t0, 0x8($v1)
    ctx->pc = 0x4be030u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 8));
    // 0x4be034: 0xfc690010  sd          $t1, 0x10($v1)
    ctx->pc = 0x4be034u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 9));
    // 0x4be038: 0xfc6b0018  sd          $t3, 0x18($v1)
    ctx->pc = 0x4be038u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 11));
    // 0x4be03c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x4be03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x4be040: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x4BE040u;
    {
        const bool branch_taken_0x4be040 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BE044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE040u;
        // 0x4be044: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be040) {
            ctx->pc = 0x4BE01Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4be01c;
        }
    }
    ctx->pc = 0x4BE048u;
label_4be048:
    // 0x4be048: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x4be048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4be04c: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x4be04cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4be050: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x4be050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4be054: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x4be054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4be058: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x4be058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4be05c: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x4be05cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4be060: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x4be060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be064: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x4be064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be068: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x4be068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be06c: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x4be06cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be070: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x4be070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be074: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x4be074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be078: 0x24a30650  addiu       $v1, $a1, 0x650
    ctx->pc = 0x4be078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1616));
    // 0x4be07c: 0x68690007  ldl         $t1, 0x7($v1)
    ctx->pc = 0x4be07cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x4be080: 0x6c690000  ldr         $t1, 0x0($v1)
    ctx->pc = 0x4be080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x4be084: 0x686b000f  ldl         $t3, 0xF($v1)
    ctx->pc = 0x4be084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x4be088: 0x6c6b0008  ldr         $t3, 0x8($v1)
    ctx->pc = 0x4be088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x4be08c: 0x68620017  ldl         $v0, 0x17($v1)
    ctx->pc = 0x4be08cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4be090: 0x6c620010  ldr         $v0, 0x10($v1)
    ctx->pc = 0x4be090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4be094: 0xb3a900e7  sdl         $t1, 0xE7($sp)
    ctx->pc = 0x4be094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be098: 0xb7a900e0  sdr         $t1, 0xE0($sp)
    ctx->pc = 0x4be098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be09c: 0xb3ab00ef  sdl         $t3, 0xEF($sp)
    ctx->pc = 0x4be09cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be0a0: 0xb7ab00e8  sdr         $t3, 0xE8($sp)
    ctx->pc = 0x4be0a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be0a4: 0xb3a200f7  sdl         $v0, 0xF7($sp)
    ctx->pc = 0x4be0a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be0a8: 0xb7a200f0  sdr         $v0, 0xF0($sp)
    ctx->pc = 0x4be0a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be0ac: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x4be0acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x4be0b0: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x4be0b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x4be0b4: 0x686b0027  ldl         $t3, 0x27($v1)
    ctx->pc = 0x4be0b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x4be0b8: 0x6c6b0020  ldr         $t3, 0x20($v1)
    ctx->pc = 0x4be0b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x4be0bc: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x4be0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x4be0c0: 0xb3a900ff  sdl         $t1, 0xFF($sp)
    ctx->pc = 0x4be0c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 255); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be0c4: 0xb7a900f8  sdr         $t1, 0xF8($sp)
    ctx->pc = 0x4be0c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 248); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be0c8: 0xb3ab0107  sdl         $t3, 0x107($sp)
    ctx->pc = 0x4be0c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 263); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be0cc: 0xb7ab0100  sdr         $t3, 0x100($sp)
    ctx->pc = 0x4be0ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 256); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be0d0: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x4be0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x4be0d4: 0xc1781d8  jal         func_5E0760
    ctx->pc = 0x4BE0D4u;
    SET_GPR_U32(ctx, 31, 0x4BE0DCu);
    ctx->pc = 0x5E0760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0760u, 0x4BE0D4u, 0x4BE0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE0DCu;
label_4be0dc:
    // 0x4be0dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4be0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4be0e0: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x4be0e0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4be0e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4be0e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4be0e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4be0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4be0ec: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x4be0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x4be0f0: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x4be0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
    // 0x4be0f4: 0x6ba40117  ldl         $a0, 0x117($sp)
    ctx->pc = 0x4be0f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 279); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x4be0f8: 0x6fa40110  ldr         $a0, 0x110($sp)
    ctx->pc = 0x4be0f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 272); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x4be0fc: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x4be0fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be100: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x4be100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4be104: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4BE104u;
    SET_GPR_U32(ctx, 31, 0x4BE10Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4BE104u, 0x4BE10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE10Cu;
label_4be10c:
    // 0x4be10c: 0x16020059  bne         $s0, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x4BE10Cu;
    {
        const bool branch_taken_0x4be10c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4be10c) {
            ctx->pc = 0x4BE274u;
            goto label_4be274;
        }
    }
    ctx->pc = 0x4BE114u;
    // 0x4be114: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x4be114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x4be118: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4be118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4be11c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4be11cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4be120: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BE120u;
    {
        const bool branch_taken_0x4be120 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE120u;
        // 0x4be124: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be120) {
            ctx->pc = 0x4BE130u;
            goto label_4be130;
        }
    }
    ctx->pc = 0x4BE128u;
    // 0x4be128: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4be128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4be12c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4be12cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4be130:
    // 0x4be130: 0x12a0001a  beqz        $s5, . + 4 + (0x1A << 2)
    ctx->pc = 0x4BE130u;
    {
        const bool branch_taken_0x4be130 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE130u;
        // 0x4be134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be130) {
            ctx->pc = 0x4BE19Cu;
            goto label_4be19c;
        }
    }
    ctx->pc = 0x4BE138u;
    // 0x4be138: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4BE138u;
    SET_GPR_U32(ctx, 31, 0x4BE140u);
    ctx->pc = 0x4BE13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE138u;
    // 0x4be13c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4BE138u, 0x4BE140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE140u;
label_4be140:
    // 0x4be140: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BE140u;
    {
        const bool branch_taken_0x4be140 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4BE144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE140u;
        // 0x4be144: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be140) {
            ctx->pc = 0x4BE15Cu;
            goto label_4be15c;
        }
    }
    ctx->pc = 0x4BE148u;
    // 0x4be148: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4be148u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4be14c: 0x0  nop
    ctx->pc = 0x4be14cu;
    // NOP
    // 0x4be150: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4be150u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4be154: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4BE154u;
    {
        const bool branch_taken_0x4be154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4be154) {
            ctx->pc = 0x4BE174u;
            goto label_4be174;
        }
    }
    ctx->pc = 0x4BE15Cu;
label_4be15c:
    // 0x4be15c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4be15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4be160: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4be160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4be164: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4be164u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4be168: 0x0  nop
    ctx->pc = 0x4be168u;
    // NOP
    // 0x4be16c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4be16cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4be170: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4be170u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_4be174:
    // 0x4be174: 0x3c013b44  lui         $at, 0x3B44
    ctx->pc = 0x4be174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15172 << 16));
    // 0x4be178: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x4be178u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x4be17c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4be17cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4be180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4be180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be184: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4be184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be188: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x4be188u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x4be18c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4BE18Cu;
    SET_GPR_U32(ctx, 31, 0x4BE194u);
    ctx->pc = 0x4BE190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE18Cu;
    // 0x4be190: 0x460ca300  add.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4BE18Cu, 0x4BE194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE194u;
label_4be194:
    // 0x4be194: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4BE194u;
    {
        const bool branch_taken_0x4be194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE194u;
        // 0x4be198: 0x92430002  lbu         $v1, 0x2($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be194) {
            ctx->pc = 0x4BE1B0u;
            goto label_4be1b0;
        }
    }
    ctx->pc = 0x4BE19Cu;
label_4be19c:
    // 0x4be19c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4be19cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4be1a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4be1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be1a4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4BE1A4u;
    SET_GPR_U32(ctx, 31, 0x4BE1ACu);
    ctx->pc = 0x4BE1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE1A4u;
    // 0x4be1a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4BE1A4u, 0x4BE1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE1ACu;
label_4be1ac:
    // 0x4be1ac: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x4be1acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_4be1b0:
    // 0x4be1b0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4be1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4be1b4: 0x2442a2e8  addiu       $v0, $v0, -0x5D18
    ctx->pc = 0x4be1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943464));
    // 0x4be1b8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4be1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4be1bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4be1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4be1c0: 0x3c070040  lui         $a3, 0x40
    ctx->pc = 0x4be1c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)64 << 16));
    // 0x4be1c4: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x4be1c4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4be1c8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4be1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4be1cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4be1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4be1d0: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4BE1D0u;
    {
        const bool branch_taken_0x4be1d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4be1d0) {
            ctx->pc = 0x4BE1D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BE1D0u;
            // 0x4be1d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BE1D8u;
            goto label_4be1d8;
        }
    }
    ctx->pc = 0x4BE1D8u;
label_4be1d8:
    // 0x4be1d8: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x4be1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x4be1dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4be1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be1e0: 0xc5001a  div         $zero, $a2, $a1
    ctx->pc = 0x4be1e0u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4be1e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4be1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be1e8: 0x3012  mflo        $a2
    ctx->pc = 0x4be1e8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x4be1ec: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x4be1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x4be1f0: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4BE1F0u;
    SET_GPR_U32(ctx, 31, 0x4BE1F8u);
    ctx->pc = 0x4BE1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE1F0u;
    // 0x4be1f4: 0xc23024  and         $a2, $a2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4BE1F0u, 0x4BE1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE1F8u;
label_4be1f8:
    // 0x4be1f8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4be1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4be1fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4be1fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be200: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BE200u;
    SET_GPR_U32(ctx, 31, 0x4BE208u);
    ctx->pc = 0x4BE204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE200u;
    // 0x4be204: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BE200u, 0x4BE208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE208u;
label_4be208:
    // 0x4be208: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4be208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4be20c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4BE20Cu;
    SET_GPR_U32(ctx, 31, 0x4BE214u);
    ctx->pc = 0x4BE210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE20Cu;
    // 0x4be210: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4BE20Cu, 0x4BE214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE214u;
label_4be214:
    // 0x4be214: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4be214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4be218: 0x3c01c23c  lui         $at, 0xC23C
    ctx->pc = 0x4be218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49724 << 16));
    // 0x4be21c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4be21cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4be220: 0x0  nop
    ctx->pc = 0x4be220u;
    // NOP
    // 0x4be224: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4be224u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4be228: 0x0  nop
    ctx->pc = 0x4be228u;
    // NOP
    // 0x4be22c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4BE22Cu;
    {
        const bool branch_taken_0x4be22c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BE230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE22Cu;
        // 0x4be230: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be22c) {
            ctx->pc = 0x4BE244u;
            goto label_4be244;
        }
    }
    ctx->pc = 0x4BE234u;
    // 0x4be234: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x4be234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x4be238: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4be238u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4be23c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4BE23Cu;
    {
        const bool branch_taken_0x4be23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE23Cu;
        // 0x4be240: 0xc6200004  lwc1        $f0, 0x4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be23c) {
            ctx->pc = 0x4BE250u;
            goto label_4be250;
        }
    }
    ctx->pc = 0x4BE244u;
label_4be244:
    // 0x4be244: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4be244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4be248: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4be248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4be24c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4be24cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4be250:
    // 0x4be250: 0x0  nop
    ctx->pc = 0x4be250u;
    // NOP
    // 0x4be254: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4be254u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4be258: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x4be258u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4be25c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4be25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be260: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4be260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be264: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4BE264u;
    SET_GPR_U32(ctx, 31, 0x4BE26Cu);
    ctx->pc = 0x4BE268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE264u;
    // 0x4be268: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4BE264u, 0x4BE26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE26Cu;
label_4be26c:
    // 0x4be26c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x4BE26Cu;
    {
        const bool branch_taken_0x4be26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE26Cu;
        // 0x4be270: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be26c) {
            ctx->pc = 0x4BE348u;
            goto label_4be348;
        }
    }
    ctx->pc = 0x4BE274u;
label_4be274:
    // 0x4be274: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x4BE274u;
    {
        const bool branch_taken_0x4be274 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE274u;
        // 0x4be278: 0x92420002  lbu         $v0, 0x2($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be274) {
            ctx->pc = 0x4BE2A0u;
            goto label_4be2a0;
        }
    }
    ctx->pc = 0x4BE27Cu;
    // 0x4be27c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4be27cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4be280: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x4be280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4be284: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4be284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4be288: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4be288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4be28c: 0x92420002  lbu         $v0, 0x2($s2)
    ctx->pc = 0x4be28cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4be290: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4be290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4be294: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x4be294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x4be298: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4BE298u;
    {
        const bool branch_taken_0x4be298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE298u;
        // 0x4be29c: 0xc4600024  lwc1        $f0, 0x24($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be298) {
            ctx->pc = 0x4BE2C0u;
            goto label_4be2c0;
        }
    }
    ctx->pc = 0x4BE2A0u;
label_4be2a0:
    // 0x4be2a0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4be2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4be2a4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4be2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4be2a8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4be2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4be2ac: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4be2acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4be2b0: 0x92420002  lbu         $v0, 0x2($s2)
    ctx->pc = 0x4be2b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4be2b4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4be2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4be2b8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x4be2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x4be2bc: 0xc4600084  lwc1        $f0, 0x84($v1)
    ctx->pc = 0x4be2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4be2c0:
    // 0x4be2c0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x4be2c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4be2c4: 0x92420002  lbu         $v0, 0x2($s2)
    ctx->pc = 0x4be2c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4be2c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4be2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4be2cc: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x4be2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x4be2d0: 0x8c6400e0  lw          $a0, 0xE0($v1)
    ctx->pc = 0x4be2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 224)));
    // 0x4be2d4: 0x12a00012  beqz        $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BE2D4u;
    {
        const bool branch_taken_0x4be2d4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE2D4u;
        // 0x4be2d8: 0xaec40000  sw          $a0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be2d4) {
            ctx->pc = 0x4BE320u;
            goto label_4be320;
        }
    }
    ctx->pc = 0x4BE2DCu;
    // 0x4be2dc: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4BE2DCu;
    SET_GPR_U32(ctx, 31, 0x4BE2E4u);
    ctx->pc = 0x4BE2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE2DCu;
    // 0x4be2e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4BE2DCu, 0x4BE2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE2E4u;
label_4be2e4:
    // 0x4be2e4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4be2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4be2e8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4be2e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4be2ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4be2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be2f0: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4be2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4be2f4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4be2f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4be2f8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4be2f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4be2fc: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4BE2FCu;
    SET_GPR_U32(ctx, 31, 0x4BE304u);
    ctx->pc = 0x4BE300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE2FCu;
    // 0x4be300: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4BE2FCu, 0x4BE304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE304u;
label_4be304:
    // 0x4be304: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4be304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4be308: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4be308u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4be30c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4be30cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4be310: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x4be310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4be314: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4be314u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4be318: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4be318u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4be31c: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x4be31cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_4be320:
    // 0x4be320: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4be320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4be324: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4be324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be328: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4be328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4be32c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4be32cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4be330: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4be330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be334: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4be334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be338: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4be338u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4be33c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4BE33Cu;
    SET_GPR_U32(ctx, 31, 0x4BE344u);
    ctx->pc = 0x4BE340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE33Cu;
    // 0x4be340: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4BE33Cu, 0x4BE344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE344u;
label_4be344:
    // 0x4be344: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x4be344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_4be348:
    // 0x4be348: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x4be348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x4be34c: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x4be34cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x4be350: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x4be350u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x4be354: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x4be354u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x4be358: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x4be358u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x4be35c: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x4be35cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x4be360: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x4be360u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x4be364: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x4be364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4be368: 0xc7b401b0  lwc1        $f20, 0x1B0($sp)
    ctx->pc = 0x4be368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4be36c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE36Cu;
        // 0x4be370: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE374u;
    // 0x4be374: 0x0  nop
    ctx->pc = 0x4be374u;
    // NOP
    // 0x4be378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4be378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4be37c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4be37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4be380: 0xc12f6aa  jal         func_4BDAA8
    ctx->pc = 0x4BE380u;
    SET_GPR_U32(ctx, 31, 0x4BE388u);
    ctx->pc = 0x4BDAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BDAA8u, 0x4BE380u, 0x4BE388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE388u;
label_4be388:
    // 0x4be388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4be388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4be38c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE38Cu;
        // 0x4be390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE394u;
    // 0x4be394: 0x0  nop
    ctx->pc = 0x4be394u;
    // NOP
    // 0x4be398: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4be398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4be39c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4be39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4be3a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4be3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4be3a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4be3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4be3a8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BE3A8u;
    SET_GPR_U32(ctx, 31, 0x4BE3B0u);
    ctx->pc = 0x4BE3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE3A8u;
    // 0x4be3ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BE3A8u, 0x4BE3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE3B0u;
label_4be3b0:
    // 0x4be3b0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4be3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4be3b4: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4BE3B4u;
    {
        const bool branch_taken_0x4be3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BE3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE3B4u;
        // 0x4be3b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be3b4) {
            ctx->pc = 0x4BE424u;
            goto label_4be424;
        }
    }
    ctx->pc = 0x4BE3BCu;
    // 0x4be3bc: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x4be3bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4be3c0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BE3C0u;
    {
        const bool branch_taken_0x4be3c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE3C0u;
        // 0x4be3c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be3c0) {
            ctx->pc = 0x4BE3D8u;
            goto label_4be3d8;
        }
    }
    ctx->pc = 0x4BE3C8u;
    // 0x4be3c8: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4BE3C8u;
    SET_GPR_U32(ctx, 31, 0x4BE3D0u);
    ctx->pc = 0x4BE3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE3C8u;
    // 0x4be3cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4BE3C8u, 0x4BE3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE3D0u;
label_4be3d0:
    // 0x4be3d0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4BE3D0u;
    {
        const bool branch_taken_0x4be3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE3D0u;
        // 0x4be3d4: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be3d0) {
            ctx->pc = 0x4BE41Cu;
            goto label_4be41c;
        }
    }
    ctx->pc = 0x4BE3D8u;
label_4be3d8:
    // 0x4be3d8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BE3D8u;
    SET_GPR_U32(ctx, 31, 0x4BE3E0u);
    ctx->pc = 0x4BE3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE3D8u;
    // 0x4be3dc: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BE3D8u, 0x4BE3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE3E0u;
label_4be3e0:
    // 0x4be3e0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x4be3e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4be3e4: 0xc12cc1c  jal         func_4B3070
    ctx->pc = 0x4BE3E4u;
    SET_GPR_U32(ctx, 31, 0x4BE3ECu);
    ctx->pc = 0x4BE3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE3E4u;
    // 0x4be3e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3070u, 0x4BE3E4u, 0x4BE3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE3ECu;
label_4be3ec:
    // 0x4be3ec: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BE3ECu;
    {
        const bool branch_taken_0x4be3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BE3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE3ECu;
        // 0x4be3f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be3ec) {
            ctx->pc = 0x4BE428u;
            goto label_4be428;
        }
    }
    ctx->pc = 0x4BE3F4u;
    // 0x4be3f4: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x4be3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4be3f8: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BE3F8u;
    {
        const bool branch_taken_0x4be3f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE3F8u;
        // 0x4be3fc: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be3f8) {
            ctx->pc = 0x4BE41Cu;
            goto label_4be41c;
        }
    }
    ctx->pc = 0x4BE400u;
    // 0x4be400: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4be400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4be404: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4be404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4be408: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4be408u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4be40c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4be40cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4be410: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4be410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4be414: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BE414u;
    SET_GPR_U32(ctx, 31, 0x4BE41Cu);
    ctx->pc = 0x4BE418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE414u;
    // 0x4be418: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BE414u, 0x4BE41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE41Cu;
label_4be41c:
    // 0x4be41c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BE41Cu;
    {
        const bool branch_taken_0x4be41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE41Cu;
        // 0x4be420: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be41c) {
            ctx->pc = 0x4BE428u;
            goto label_4be428;
        }
    }
    ctx->pc = 0x4BE424u;
label_4be424:
    // 0x4be424: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4be424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4be428:
    // 0x4be428: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4be428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4be42c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4be42cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4be430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4be430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4be434: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE434u;
        // 0x4be438: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE43Cu;
    // 0x4be43c: 0x0  nop
    ctx->pc = 0x4be43cu;
    // NOP
    // 0x4be440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4be440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4be444: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4be444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4be448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4be448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4be44c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4be44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be450: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BE450u;
    SET_GPR_U32(ctx, 31, 0x4BE458u);
    ctx->pc = 0x4BE454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE450u;
    // 0x4be454: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BE450u, 0x4BE458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE458u;
label_4be458:
    // 0x4be458: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4be458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4be45c: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x4be45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4be460: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BE460u;
    {
        const bool branch_taken_0x4be460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BE464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE460u;
        // 0x4be464: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be460) {
            ctx->pc = 0x4BE484u;
            goto label_4be484;
        }
    }
    ctx->pc = 0x4BE468u;
    // 0x4be468: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4be468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4be46c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4be46cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4be470: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4be470u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4be474: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4be474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4be478: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4be478u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4be47c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BE47Cu;
    SET_GPR_U32(ctx, 31, 0x4BE484u);
    ctx->pc = 0x4BE480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE47Cu;
    // 0x4be480: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BE47Cu, 0x4BE484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE484u;
label_4be484:
    // 0x4be484: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4be484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4be488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4be488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4be48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4be48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4be490: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE490u;
        // 0x4be494: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE498u;
}

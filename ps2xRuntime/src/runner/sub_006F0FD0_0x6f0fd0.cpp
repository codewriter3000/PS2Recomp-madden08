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

// Function: sub_006F0FD0
// Address: 0x6f0fd0 - 0x6f1470
void sub_006F0FD0_0x6f0fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F0FD0_0x6f0fd0");
#endif

    switch (ctx->pc) {
        case 0x6f106cu: goto label_6f106c;
        case 0x6f10d0u: goto label_6f10d0;
        case 0x6f1104u: goto label_6f1104;
        case 0x6f1164u: goto label_6f1164;
        case 0x6f11acu: goto label_6f11ac;
        case 0x6f11d0u: goto label_6f11d0;
        case 0x6f1210u: goto label_6f1210;
        case 0x6f1248u: goto label_6f1248;
        case 0x6f13c0u: goto label_6f13c0;
        case 0x6f13d4u: goto label_6f13d4;
        case 0x6f142cu: goto label_6f142c;
        case 0x6f143cu: goto label_6f143c;
        default: break;
    }

    ctx->pc = 0x6f0fd0u;

    // 0x6f0fd0: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x6f0fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x6f0fd4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f0fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f0fd8: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x6f0fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
    // 0x6f0fdc: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f0fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f0fe0: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x6f0fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
    // 0x6f0fe4: 0x244a07d8  addiu       $t2, $v0, 0x7D8
    ctx->pc = 0x6f0fe4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 2008));
    // 0x6f0fe8: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x6f0fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
    // 0x6f0fec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6f0fecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0ff0: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x6f0ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
    // 0x6f0ff4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6f0ff4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0ff8: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x6f0ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
    // 0x6f0ffc: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x6f0ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
    // 0x6f1000: 0x31420007  andi        $v0, $t2, 0x7
    ctx->pc = 0x6f1000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)7);
    // 0x6f1004: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x6f1004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
    // 0x6f1008: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x6f1008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
    // 0x6f100c: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x6f100cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
    // 0x6f1010: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x6f1010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x6f1014: 0xafa4011c  sw          $a0, 0x11C($sp)
    ctx->pc = 0x6f1014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 4));
    // 0x6f1018: 0xafa60120  sw          $a2, 0x120($sp)
    ctx->pc = 0x6f1018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 6));
    // 0x6f101c: 0xafa80124  sw          $t0, 0x124($sp)
    ctx->pc = 0x6f101cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 8));
    // 0x6f1020: 0x246707c0  addiu       $a3, $v1, 0x7C0
    ctx->pc = 0x6f1020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1984));
    // 0x6f1024: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x6f1024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6f1028: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x6f1028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6f102c: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6f102cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6f1030: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6f1030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6f1034: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x6f1034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6f1038: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x6f1038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6f103c: 0xb3a40037  sdl         $a0, 0x37($sp)
    ctx->pc = 0x6f103cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1040: 0xb7a40030  sdr         $a0, 0x30($sp)
    ctx->pc = 0x6f1040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1044: 0xb3a5003f  sdl         $a1, 0x3F($sp)
    ctx->pc = 0x6f1044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1048: 0xb7a50038  sdr         $a1, 0x38($sp)
    ctx->pc = 0x6f1048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f104c: 0xb3a60047  sdl         $a2, 0x47($sp)
    ctx->pc = 0x6f104cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1050: 0xb7a60040  sdr         $a2, 0x40($sp)
    ctx->pc = 0x6f1050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1054: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6F1054u;
    {
        const bool branch_taken_0x6f1054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F1058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1054u;
        // 0x6f1058: 0x27a90050  addiu       $t1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1054) {
            ctx->pc = 0x6F10C0u;
            goto label_6f10c0;
        }
    }
    ctx->pc = 0x6F105Cu;
    // 0x6f105c: 0x254200c0  addiu       $v0, $t2, 0xC0
    ctx->pc = 0x6f105cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 192));
    // 0x6f1060: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x6f1060u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f1064: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x6f1064u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f1068: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x6f1068u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_6f106c:
    // 0x6f106c: 0x69430007  ldl         $v1, 0x7($t2)
    ctx->pc = 0x6f106cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f1070: 0x6d430000  ldr         $v1, 0x0($t2)
    ctx->pc = 0x6f1070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f1074: 0x6944000f  ldl         $a0, 0xF($t2)
    ctx->pc = 0x6f1074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6f1078: 0x6d440008  ldr         $a0, 0x8($t2)
    ctx->pc = 0x6f1078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6f107c: 0x69450017  ldl         $a1, 0x17($t2)
    ctx->pc = 0x6f107cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6f1080: 0x6d450010  ldr         $a1, 0x10($t2)
    ctx->pc = 0x6f1080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6f1084: 0x6946001f  ldl         $a2, 0x1F($t2)
    ctx->pc = 0x6f1084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6f1088: 0x6d460018  ldr         $a2, 0x18($t2)
    ctx->pc = 0x6f1088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6f108c: 0xb1230007  sdl         $v1, 0x7($t1)
    ctx->pc = 0x6f108cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1090: 0xb5230000  sdr         $v1, 0x0($t1)
    ctx->pc = 0x6f1090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1094: 0xb124000f  sdl         $a0, 0xF($t1)
    ctx->pc = 0x6f1094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1098: 0xb5240008  sdr         $a0, 0x8($t1)
    ctx->pc = 0x6f1098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f109c: 0xb1250017  sdl         $a1, 0x17($t1)
    ctx->pc = 0x6f109cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f10a0: 0xb5250010  sdr         $a1, 0x10($t1)
    ctx->pc = 0x6f10a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f10a4: 0xb126001f  sdl         $a2, 0x1F($t1)
    ctx->pc = 0x6f10a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f10a8: 0xb5260018  sdr         $a2, 0x18($t1)
    ctx->pc = 0x6f10a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f10ac: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x6f10acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x6f10b0: 0x1542ffee  bne         $t2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6F10B0u;
    {
        const bool branch_taken_0x6f10b0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F10B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F10B0u;
        // 0x6f10b4: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f10b0) {
            ctx->pc = 0x6F106Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f106c;
        }
    }
    ctx->pc = 0x6F10B8u;
    // 0x6f10b8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6F10B8u;
    {
        const bool branch_taken_0x6f10b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f10b8) {
            ctx->pc = 0x6F10FCu;
            goto label_6f10fc;
        }
    }
    ctx->pc = 0x6F10C0u;
label_6f10c0:
    // 0x6f10c0: 0x254200c0  addiu       $v0, $t2, 0xC0
    ctx->pc = 0x6f10c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 192));
    // 0x6f10c4: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x6f10c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f10c8: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x6f10c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f10cc: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x6f10ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_6f10d0:
    // 0x6f10d0: 0xdd470000  ld          $a3, 0x0($t2)
    ctx->pc = 0x6f10d0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6f10d4: 0xdd430008  ld          $v1, 0x8($t2)
    ctx->pc = 0x6f10d4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6f10d8: 0xdd440010  ld          $a0, 0x10($t2)
    ctx->pc = 0x6f10d8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x6f10dc: 0xdd450018  ld          $a1, 0x18($t2)
    ctx->pc = 0x6f10dcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x6f10e0: 0xfd270000  sd          $a3, 0x0($t1)
    ctx->pc = 0x6f10e0u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 7));
    // 0x6f10e4: 0xfd230008  sd          $v1, 0x8($t1)
    ctx->pc = 0x6f10e4u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 3));
    // 0x6f10e8: 0xfd240010  sd          $a0, 0x10($t1)
    ctx->pc = 0x6f10e8u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 16), GPR_U64(ctx, 4));
    // 0x6f10ec: 0xfd250018  sd          $a1, 0x18($t1)
    ctx->pc = 0x6f10ecu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 5));
    // 0x6f10f0: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x6f10f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x6f10f4: 0x1542fff6  bne         $t2, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6F10F4u;
    {
        const bool branch_taken_0x6f10f4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F10F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F10F4u;
        // 0x6f10f8: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f10f4) {
            ctx->pc = 0x6F10D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f10d0;
        }
    }
    ctx->pc = 0x6F10FCu;
label_6f10fc:
    // 0x6f10fc: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6F10FCu;
    SET_GPR_U32(ctx, 31, 0x6F1104u);
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6F10FCu, 0x6F1104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F1104u;
label_6f1104:
    // 0x6f1104: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x6f1104u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1108: 0x3404a0a8  ori         $a0, $zero, 0xA0A8
    ctx->pc = 0x6f1108u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)41128);
    // 0x6f110c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x6f110cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x6f1110: 0x34848aa6  ori         $a0, $a0, 0x8AA6
    ctx->pc = 0x6f1110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)35494);
    // 0x6f1114: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x6f1114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x6f1118: 0x348498a8  ori         $a0, $a0, 0x98A8
    ctx->pc = 0x6f1118u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39080);
    // 0x6f111c: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x6f111cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x6f1120: 0x34844553  ori         $a0, $a0, 0x4553
    ctx->pc = 0x6f1120u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    // 0x6f1124: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6f1124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6f1128: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f1128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f112c: 0xffa40008  sd          $a0, 0x8($sp)
    ctx->pc = 0x6f112cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 4));
    // 0x6f1130: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6f1130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6f1134: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x6f1134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f1138: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6f1138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6f113c: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x6f113cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x6f1140: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6f1140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1144: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x6f1144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x6f1148: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6f1148u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f114c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6f114cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6f1150: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f1150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1154: 0xae530008  sw          $s3, 0x8($s2)
    ctx->pc = 0x6f1154u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 19));
    // 0x6f1158: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6f1158u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f115c: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x6F115Cu;
    SET_GPR_U32(ctx, 31, 0x6F1164u);
    ctx->pc = 0x6F1160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F115Cu;
    // 0x6f1160: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x6F115Cu, 0x6F1164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F1164u;
label_6f1164:
    // 0x6f1164: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f1164u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1168: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F1168u;
    {
        const bool branch_taken_0x6f1168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1168u;
        // 0x6f116c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1168) {
            ctx->pc = 0x6F118Cu;
            goto label_6f118c;
        }
    }
    ctx->pc = 0x6F1170u;
    // 0x6f1170: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6f1170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6f1174: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F1174u;
    {
        const bool branch_taken_0x6f1174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F1178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1174u;
        // 0x6f1178: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1174) {
            ctx->pc = 0x6F118Cu;
            goto label_6f118c;
        }
    }
    ctx->pc = 0x6F117Cu;
    // 0x6f117c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F117Cu;
    {
        const bool branch_taken_0x6f117c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F1180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F117Cu;
        // 0x6f1180: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f117c) {
            ctx->pc = 0x6F118Cu;
            goto label_6f118c;
        }
    }
    ctx->pc = 0x6F1184u;
    // 0x6f1184: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F1184u;
    {
        const bool branch_taken_0x6f1184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f1184) {
            ctx->pc = 0x6F1190u;
            goto label_6f1190;
        }
    }
    ctx->pc = 0x6F118Cu;
label_6f118c:
    // 0x6f118c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6f118cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f1190:
    // 0x6f1190: 0x14600093  bnez        $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x6F1190u;
    {
        const bool branch_taken_0x6f1190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F1194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1190u;
        // 0x6f1194: 0xafa40128  sw          $a0, 0x128($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1190) {
            ctx->pc = 0x6F13E0u;
            goto label_6f13e0;
        }
    }
    ctx->pc = 0x6F1198u;
    // 0x6f1198: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x6f1198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6f119c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6f119cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f11a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6f11a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f11a4: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x6F11A4u;
    SET_GPR_U32(ctx, 31, 0x6F11ACu);
    ctx->pc = 0x6F11A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F11A4u;
    // 0x6f11a8: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x6F11A4u, 0x6F11ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F11ACu;
label_6f11ac:
    // 0x6f11ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f11acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f11b0: 0x1460008c  bnez        $v1, . + 4 + (0x8C << 2)
    ctx->pc = 0x6F11B0u;
    {
        const bool branch_taken_0x6f11b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F11B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F11B0u;
        // 0x6f11b4: 0x8fa40128  lw          $a0, 0x128($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f11b0) {
            ctx->pc = 0x6F13E4u;
            goto label_6f13e4;
        }
    }
    ctx->pc = 0x6F11B8u;
    // 0x6f11b8: 0x8fa60120  lw          $a2, 0x120($sp)
    ctx->pc = 0x6f11b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6f11bc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6f11bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6f11c0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x6f11c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6f11c4: 0x245e1ff0  addiu       $fp, $v0, 0x1FF0
    ctx->pc = 0x6f11c4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 8176));
    // 0x6f11c8: 0x24571fec  addiu       $s7, $v0, 0x1FEC
    ctx->pc = 0x6f11c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 8172));
    // 0x6f11cc: 0x8fa70120  lw          $a3, 0x120($sp)
    ctx->pc = 0x6f11ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_6f11d0:
    // 0x6f11d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6f11d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6f11d4: 0x8fb10060  lw          $s1, 0x60($sp)
    ctx->pc = 0x6f11d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f11d8: 0x8fb00070  lw          $s0, 0x70($sp)
    ctx->pc = 0x6f11d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f11dc: 0x8ce50020  lw          $a1, 0x20($a3)
    ctx->pc = 0x6f11dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x6f11e0: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x6f11e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f11e4: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x6f11e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f11e8: 0xafb10114  sw          $s1, 0x114($sp)
    ctx->pc = 0x6f11e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 17));
    // 0x6f11ec: 0xafb00118  sw          $s0, 0x118($sp)
    ctx->pc = 0x6f11ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 16));
    // 0x6f11f0: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F11F0u;
    {
        const bool branch_taken_0x6f11f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F11F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F11F0u;
        // 0x6f11f4: 0x93b200a0  lbu         $s2, 0xA0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f11f0) {
            ctx->pc = 0x6F1210u;
            goto label_6f1210;
        }
    }
    ctx->pc = 0x6F11F8u;
    // 0x6f11f8: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x6f11f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x6f11fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f11fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1200: 0x8fa90124  lw          $t1, 0x124($sp)
    ctx->pc = 0x6f1200u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x6f1204: 0x27a70114  addiu       $a3, $sp, 0x114
    ctx->pc = 0x6f1204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x6f1208: 0xc1bc2e0  jal         func_6F0B80
    ctx->pc = 0x6F1208u;
    SET_GPR_U32(ctx, 31, 0x6F1210u);
    ctx->pc = 0x6F120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F1208u;
    // 0x6f120c: 0x27a80118  addiu       $t0, $sp, 0x118 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0B80u, 0x6F1208u, 0x6F1210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F1210u;
label_6f1210:
    // 0x6f1210: 0x32c20001  andi        $v0, $s6, 0x1
    ctx->pc = 0x6f1210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
    // 0x6f1214: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6F1214u;
    {
        const bool branch_taken_0x6f1214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F1218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1214u;
        // 0x6f1218: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1214) {
            ctx->pc = 0x6F127Cu;
            goto label_6f127c;
        }
    }
    ctx->pc = 0x6F121Cu;
    // 0x6f121c: 0x97aa0050  lhu         $t2, 0x50($sp)
    ctx->pc = 0x6f121cu;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f1220: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x6f1220u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f1224: 0x93a80114  lbu         $t0, 0x114($sp)
    ctx->pc = 0x6f1224u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x6f1228: 0x93a70118  lbu         $a3, 0x118($sp)
    ctx->pc = 0x6f1228u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x6f122c: 0x32cb0004  andi        $t3, $s6, 0x4
    ctx->pc = 0x6f122cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)4);
    // 0x6f1230: 0x93a60080  lbu         $a2, 0x80($sp)
    ctx->pc = 0x6f1230u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f1234: 0x1248c0  sll         $t1, $s2, 3
    ctx->pc = 0x6f1234u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x6f1238: 0x93a50090  lbu         $a1, 0x90($sp)
    ctx->pc = 0x6f1238u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f123c: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x6f123cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6f1240: 0x93a400d0  lbu         $a0, 0xD0($sp)
    ctx->pc = 0x6f1240u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6f1244: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6f1244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_6f1248:
    // 0x6f1248: 0xa44a00a0  sh          $t2, 0xA0($v0)
    ctx->pc = 0x6f1248u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 160), (uint16_t)GPR_U32(ctx, 10));
    // 0x6f124c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6f124cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6f1250: 0xa04800a5  sb          $t0, 0xA5($v0)
    ctx->pc = 0x6f1250u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 165), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f1254: 0xa04700a4  sb          $a3, 0xA4($v0)
    ctx->pc = 0x6f1254u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 164), (uint8_t)GPR_U32(ctx, 7));
    // 0x6f1258: 0xa05400a7  sb          $s4, 0xA7($v0)
    ctx->pc = 0x6f1258u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 167), (uint8_t)GPR_U32(ctx, 20));
    // 0x6f125c: 0xa05300a6  sb          $s3, 0xA6($v0)
    ctx->pc = 0x6f125cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 166), (uint8_t)GPR_U32(ctx, 19));
    // 0x6f1260: 0xa446009c  sh          $a2, 0x9C($v0)
    ctx->pc = 0x6f1260u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 156), (uint16_t)GPR_U32(ctx, 6));
    // 0x6f1264: 0xa04500a8  sb          $a1, 0xA8($v0)
    ctx->pc = 0x6f1264u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 168), (uint8_t)GPR_U32(ctx, 5));
    // 0x6f1268: 0xa04400ac  sb          $a0, 0xAC($v0)
    ctx->pc = 0x6f1268u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 172), (uint8_t)GPR_U32(ctx, 4));
    // 0x6f126c: 0x461fff6  bgez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x6F126Cu;
    {
        const bool branch_taken_0x6f126c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6F1270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F126Cu;
        // 0x6f1270: 0x244201e4  addiu       $v0, $v0, 0x1E4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 484));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f126c) {
            ctx->pc = 0x6F1248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f1248;
        }
    }
    ctx->pc = 0x6F1274u;
    // 0x6f1274: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6F1274u;
    {
        const bool branch_taken_0x6f1274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f1274) {
            ctx->pc = 0x6F12C8u;
            goto label_6f12c8;
        }
    }
    ctx->pc = 0x6F127Cu;
label_6f127c:
    // 0x6f127c: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x6f127cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6f1280: 0x97a40050  lhu         $a0, 0x50($sp)
    ctx->pc = 0x6f1280u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f1284: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x6f1284u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f1288: 0x93a60114  lbu         $a2, 0x114($sp)
    ctx->pc = 0x6f1288u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x6f128c: 0x93a50118  lbu         $a1, 0x118($sp)
    ctx->pc = 0x6f128cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x6f1290: 0x32cb0004  andi        $t3, $s6, 0x4
    ctx->pc = 0x6f1290u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)4);
    // 0x6f1294: 0x93a70080  lbu         $a3, 0x80($sp)
    ctx->pc = 0x6f1294u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f1298: 0x1248c0  sll         $t1, $s2, 3
    ctx->pc = 0x6f1298u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x6f129c: 0x93a80090  lbu         $t0, 0x90($sp)
    ctx->pc = 0x6f129cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f12a0: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x6f12a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6f12a4: 0x93a300d0  lbu         $v1, 0xD0($sp)
    ctx->pc = 0x6f12a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6f12a8: 0xa44400a0  sh          $a0, 0xA0($v0)
    ctx->pc = 0x6f12a8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 160), (uint16_t)GPR_U32(ctx, 4));
    // 0x6f12ac: 0xa04300ac  sb          $v1, 0xAC($v0)
    ctx->pc = 0x6f12acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 172), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f12b0: 0xa04600a5  sb          $a2, 0xA5($v0)
    ctx->pc = 0x6f12b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 165), (uint8_t)GPR_U32(ctx, 6));
    // 0x6f12b4: 0xa04500a4  sb          $a1, 0xA4($v0)
    ctx->pc = 0x6f12b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 164), (uint8_t)GPR_U32(ctx, 5));
    // 0x6f12b8: 0xa05100a7  sb          $s1, 0xA7($v0)
    ctx->pc = 0x6f12b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 167), (uint8_t)GPR_U32(ctx, 17));
    // 0x6f12bc: 0xa05000a6  sb          $s0, 0xA6($v0)
    ctx->pc = 0x6f12bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 166), (uint8_t)GPR_U32(ctx, 16));
    // 0x6f12c0: 0xa447009c  sh          $a3, 0x9C($v0)
    ctx->pc = 0x6f12c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 156), (uint16_t)GPR_U32(ctx, 7));
    // 0x6f12c4: 0xa04800a8  sb          $t0, 0xA8($v0)
    ctx->pc = 0x6f12c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 168), (uint8_t)GPR_U32(ctx, 8));
label_6f12c8:
    // 0x6f12c8: 0x15600016  bnez        $t3, . + 4 + (0x16 << 2)
    ctx->pc = 0x6F12C8u;
    {
        const bool branch_taken_0x6f12c8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F12CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F12C8u;
        // 0x6f12cc: 0x8fa200e0  lw          $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f12c8) {
            ctx->pc = 0x6F1324u;
            goto label_6f1324;
        }
    }
    ctx->pc = 0x6F12D0u;
    // 0x6f12d0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x6f12d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6f12d4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F12D4u;
    {
        const bool branch_taken_0x6f12d4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6F12D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F12D4u;
        // 0x6f12d8: 0x2e92821  addu        $a1, $s7, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f12d4) {
            ctx->pc = 0x6F12F0u;
            goto label_6f12f0;
        }
    }
    ctx->pc = 0x6F12DCu;
    // 0x6f12dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6f12dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f12e0: 0x0  nop
    ctx->pc = 0x6f12e0u;
    // NOP
    // 0x6f12e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f12e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f12e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6F12E8u;
    {
        const bool branch_taken_0x6f12e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F12ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F12E8u;
        // 0x6f12ec: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f12e8) {
            ctx->pc = 0x6F1310u;
            goto label_6f1310;
        }
    }
    ctx->pc = 0x6F12F0u;
label_6f12f0:
    // 0x6f12f0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x6f12f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x6f12f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6f12f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6f12f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6f12f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6f12fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6f12fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f1300: 0x0  nop
    ctx->pc = 0x6f1300u;
    // NOP
    // 0x6f1304: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f1304u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f1308: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6f1308u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6f130c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x6f130cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_6f1310:
    // 0x6f1310: 0x3c92021  addu        $a0, $fp, $t1
    ctx->pc = 0x6f1310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 9)));
    // 0x6f1314: 0x4410015  bgez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6F1314u;
    {
        const bool branch_taken_0x6f1314 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x6F1318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1314u;
        // 0x6f1318: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1314) {
            ctx->pc = 0x6F136Cu;
            goto label_6f136c;
        }
    }
    ctx->pc = 0x6F131Cu;
    // 0x6f131c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6F131Cu;
    {
        const bool branch_taken_0x6f131c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F1320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F131Cu;
        // 0x6f1320: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f131c) {
            ctx->pc = 0x6F1384u;
            goto label_6f1384;
        }
    }
    ctx->pc = 0x6F1324u;
label_6f1324:
    // 0x6f1324: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F1324u;
    {
        const bool branch_taken_0x6f1324 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6F1328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1324u;
        // 0x6f1328: 0x2e92821  addu        $a1, $s7, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1324) {
            ctx->pc = 0x6F1340u;
            goto label_6f1340;
        }
    }
    ctx->pc = 0x6F132Cu;
    // 0x6f132c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6f132cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f1330: 0x0  nop
    ctx->pc = 0x6f1330u;
    // NOP
    // 0x6f1334: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f1334u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f1338: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6F1338u;
    {
        const bool branch_taken_0x6f1338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1338u;
        // 0x6f133c: 0x8fa200f0  lw          $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1338) {
            ctx->pc = 0x6F1360u;
            goto label_6f1360;
        }
    }
    ctx->pc = 0x6F1340u;
label_6f1340:
    // 0x6f1340: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x6f1340u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x6f1344: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6f1344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6f1348: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6f1348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6f134c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6f134cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f1350: 0x0  nop
    ctx->pc = 0x6f1350u;
    // NOP
    // 0x6f1354: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f1354u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f1358: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6f1358u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6f135c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x6f135cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_6f1360:
    // 0x6f1360: 0x3c92021  addu        $a0, $fp, $t1
    ctx->pc = 0x6f1360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 9)));
    // 0x6f1364: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F1364u;
    {
        const bool branch_taken_0x6f1364 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6F1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1364u;
        // 0x6f1368: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1364) {
            ctx->pc = 0x6F1380u;
            goto label_6f1380;
        }
    }
    ctx->pc = 0x6F136Cu;
label_6f136c:
    // 0x6f136c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6f136cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f1370: 0x0  nop
    ctx->pc = 0x6f1370u;
    // NOP
    // 0x6f1374: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f1374u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f1378: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6F1378u;
    {
        const bool branch_taken_0x6f1378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1378u;
        // 0x6f137c: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1378) {
            ctx->pc = 0x6F13A0u;
            goto label_6f13a0;
        }
    }
    ctx->pc = 0x6F1380u;
label_6f1380:
    // 0x6f1380: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x6f1380u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_6f1384:
    // 0x6f1384: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6f1384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6f1388: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6f1388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6f138c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6f138cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f1390: 0x0  nop
    ctx->pc = 0x6f1390u;
    // NOP
    // 0x6f1394: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f1394u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f1398: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6f1398u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6f139c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x6f139cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_6f13a0:
    // 0x6f13a0: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x6f13a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6f13a4: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x6f13a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x6f13a8: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x6f13a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f13ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6f13acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f13b0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6f13b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f13b4: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x6f13b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6f13b8: 0xc1bc51c  jal         func_6F1470
    ctx->pc = 0x6F13B8u;
    SET_GPR_U32(ctx, 31, 0x6F13C0u);
    ctx->pc = 0x6F13BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F13B8u;
    // 0x6f13bc: 0x944600a0  lhu         $a2, 0xA0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F1470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F1470u, 0x6F13B8u, 0x6F13C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F13C0u;
label_6f13c0:
    // 0x6f13c0: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x6f13c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6f13c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f13c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f13c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6f13c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f13cc: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x6F13CCu;
    SET_GPR_U32(ctx, 31, 0x6F13D4u);
    ctx->pc = 0x6F13D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F13CCu;
    // 0x6f13d0: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x6F13CCu, 0x6F13D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F13D4u;
label_6f13d4:
    // 0x6f13d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f13d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f13d8: 0x5060ff7d  beql        $v1, $zero, . + 4 + (-0x83 << 2)
    ctx->pc = 0x6F13D8u;
    {
        const bool branch_taken_0x6f13d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f13d8) {
            ctx->pc = 0x6F13DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F13D8u;
            // 0x6f13dc: 0x8fa70120  lw          $a3, 0x120($sp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F11D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f11d0;
        }
    }
    ctx->pc = 0x6F13E0u;
label_6f13e0:
    // 0x6f13e0: 0x8fa40128  lw          $a0, 0x128($sp)
    ctx->pc = 0x6f13e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_6f13e4:
    // 0x6f13e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f13e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f13e8: 0x14820015  bne         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6F13E8u;
    {
        const bool branch_taken_0x6f13e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F13ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F13E8u;
        // 0x6f13ec: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f13e8) {
            ctx->pc = 0x6F1440u;
            goto label_6f1440;
        }
    }
    ctx->pc = 0x6F13F0u;
    // 0x6f13f0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F13F0u;
    {
        const bool branch_taken_0x6f13f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F13F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F13F0u;
        // 0x6f13f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f13f0) {
            ctx->pc = 0x6F1414u;
            goto label_6f1414;
        }
    }
    ctx->pc = 0x6F13F8u;
    // 0x6f13f8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6f13f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6f13fc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F13FCu;
    {
        const bool branch_taken_0x6f13fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F1400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F13FCu;
        // 0x6f1400: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f13fc) {
            ctx->pc = 0x6F1414u;
            goto label_6f1414;
        }
    }
    ctx->pc = 0x6F1404u;
    // 0x6f1404: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F1404u;
    {
        const bool branch_taken_0x6f1404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F1408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1404u;
        // 0x6f1408: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1404) {
            ctx->pc = 0x6F1414u;
            goto label_6f1414;
        }
    }
    ctx->pc = 0x6F140Cu;
    // 0x6f140c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F140Cu;
    {
        const bool branch_taken_0x6f140c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F1410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F140Cu;
        // 0x6f1410: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f140c) {
            ctx->pc = 0x6F141Cu;
            goto label_6f141c;
        }
    }
    ctx->pc = 0x6F1414u;
label_6f1414:
    // 0x6f1414: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6f1414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f1418: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f1418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f141c:
    // 0x6f141c: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F141Cu;
    {
        const bool branch_taken_0x6f141c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f141c) {
            ctx->pc = 0x6F1434u;
            goto label_6f1434;
        }
    }
    ctx->pc = 0x6F1424u;
    // 0x6f1424: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x6F1424u;
    SET_GPR_U32(ctx, 31, 0x6F142Cu);
    ctx->pc = 0x6F1428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F1424u;
    // 0x6f1428: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x6F1424u, 0x6F142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F142Cu;
label_6f142c:
    // 0x6f142c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6F142Cu;
    {
        const bool branch_taken_0x6f142c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F1430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F142Cu;
        // 0x6f1430: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f142c) {
            ctx->pc = 0x6F1440u;
            goto label_6f1440;
        }
    }
    ctx->pc = 0x6F1434u;
label_6f1434:
    // 0x6f1434: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x6F1434u;
    SET_GPR_U32(ctx, 31, 0x6F143Cu);
    ctx->pc = 0x6F1438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F1434u;
    // 0x6f1438: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x6F1434u, 0x6F143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F143Cu;
label_6f143c:
    // 0x6f143c: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x6f143cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_6f1440:
    // 0x6f1440: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x6f1440u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x6f1444: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x6f1444u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x6f1448: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x6f1448u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6f144c: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x6f144cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6f1450: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x6f1450u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6f1454: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x6f1454u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6f1458: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x6f1458u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6f145c: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x6f145cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6f1460: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x6f1460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6f1464: 0x3e00008  jr          $ra
    ctx->pc = 0x6F1464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F1468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1464u;
        // 0x6f1468: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F1464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F146Cu;
    // 0x6f146c: 0x0  nop
    ctx->pc = 0x6f146cu;
    // NOP
}

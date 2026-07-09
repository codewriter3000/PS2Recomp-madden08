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

// Function: sub_00744128
// Address: 0x744128 - 0x7441f8
void sub_00744128_0x744128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744128_0x744128");
#endif

    switch (ctx->pc) {
        case 0x744128u: goto label_744128;
        case 0x74412cu: goto label_74412c;
        case 0x744130u: goto label_744130;
        case 0x744134u: goto label_744134;
        case 0x744138u: goto label_744138;
        case 0x74413cu: goto label_74413c;
        case 0x744140u: goto label_744140;
        case 0x744144u: goto label_744144;
        case 0x744148u: goto label_744148;
        case 0x74414cu: goto label_74414c;
        case 0x744150u: goto label_744150;
        case 0x744154u: goto label_744154;
        case 0x744158u: goto label_744158;
        case 0x74415cu: goto label_74415c;
        case 0x744160u: goto label_744160;
        case 0x744164u: goto label_744164;
        case 0x744168u: goto label_744168;
        case 0x74416cu: goto label_74416c;
        case 0x744170u: goto label_744170;
        case 0x744174u: goto label_744174;
        case 0x744178u: goto label_744178;
        case 0x74417cu: goto label_74417c;
        case 0x744180u: goto label_744180;
        case 0x744184u: goto label_744184;
        case 0x744188u: goto label_744188;
        case 0x74418cu: goto label_74418c;
        case 0x744190u: goto label_744190;
        case 0x744194u: goto label_744194;
        case 0x744198u: goto label_744198;
        case 0x74419cu: goto label_74419c;
        case 0x7441a0u: goto label_7441a0;
        case 0x7441a4u: goto label_7441a4;
        case 0x7441a8u: goto label_7441a8;
        case 0x7441acu: goto label_7441ac;
        case 0x7441b0u: goto label_7441b0;
        case 0x7441b4u: goto label_7441b4;
        case 0x7441b8u: goto label_7441b8;
        case 0x7441bcu: goto label_7441bc;
        case 0x7441c0u: goto label_7441c0;
        case 0x7441c4u: goto label_7441c4;
        case 0x7441c8u: goto label_7441c8;
        case 0x7441ccu: goto label_7441cc;
        case 0x7441d0u: goto label_7441d0;
        case 0x7441d4u: goto label_7441d4;
        case 0x7441d8u: goto label_7441d8;
        case 0x7441dcu: goto label_7441dc;
        case 0x7441e0u: goto label_7441e0;
        case 0x7441e4u: goto label_7441e4;
        case 0x7441e8u: goto label_7441e8;
        case 0x7441ecu: goto label_7441ec;
        case 0x7441f0u: goto label_7441f0;
        case 0x7441f4u: goto label_7441f4;
        default: break;
    }

    ctx->pc = 0x744128u;

label_744128:
    // 0x744128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x744128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_74412c:
    // 0x74412c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x74412cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_744130:
    // 0x744130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x744130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_744134:
    // 0x744134: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x744134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_744138:
    // 0x744138: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x744138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_74413c:
    // 0x74413c: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x74413cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
label_744140:
    // 0x744140: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_744144:
    if (ctx->pc == 0x744144u) {
        ctx->pc = 0x744144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744140u;
        // 0x744144: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744148u;
        goto label_744148;
    }
    ctx->pc = 0x744140u;
    {
        const bool branch_taken_0x744140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x744144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744140u;
        // 0x744144: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744140) {
            ctx->pc = 0x744154u;
            goto label_744154;
        }
    }
    ctx->pc = 0x744148u;
label_744148:
    // 0x744148: 0x8c820110  lw          $v0, 0x110($a0)
    ctx->pc = 0x744148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
label_74414c:
    // 0x74414c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x74414cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_744150:
    // 0x744150: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x744150u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_744154:
    // 0x744154: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
label_744158:
    if (ctx->pc == 0x744158u) {
        ctx->pc = 0x744158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744154u;
        // 0x744158: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74415Cu;
        goto label_74415c;
    }
    ctx->pc = 0x744154u;
    {
        const bool branch_taken_0x744154 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x744158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744154u;
        // 0x744158: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744154) {
            ctx->pc = 0x74419Cu;
            goto label_74419c;
        }
    }
    ctx->pc = 0x74415Cu;
label_74415c:
    // 0x74415c: 0x623018  mult        $a2, $v1, $v0
    ctx->pc = 0x74415cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_744160:
    // 0x744160: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x744160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_744164:
    // 0x744164: 0x684702ef  ldl         $a3, 0x2EF($v0)
    ctx->pc = 0x744164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 751); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_744168:
    // 0x744168: 0x6c4702e8  ldr         $a3, 0x2E8($v0)
    ctx->pc = 0x744168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 744); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_74416c:
    // 0x74416c: 0x684802f7  ldl         $t0, 0x2F7($v0)
    ctx->pc = 0x74416cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 759); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_744170:
    // 0x744170: 0x6c4802f0  ldr         $t0, 0x2F0($v0)
    ctx->pc = 0x744170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 752); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_744174:
    // 0x744174: 0x684902ff  ldl         $t1, 0x2FF($v0)
    ctx->pc = 0x744174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 767); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_744178:
    // 0x744178: 0x6c4902f8  ldr         $t1, 0x2F8($v0)
    ctx->pc = 0x744178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 760); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_74417c:
    // 0x74417c: 0xb0a70007  sdl         $a3, 0x7($a1)
    ctx->pc = 0x74417cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_744180:
    // 0x744180: 0xb4a70000  sdr         $a3, 0x0($a1)
    ctx->pc = 0x744180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_744184:
    // 0x744184: 0xb0a8000f  sdl         $t0, 0xF($a1)
    ctx->pc = 0x744184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_744188:
    // 0x744188: 0xb4a80008  sdr         $t0, 0x8($a1)
    ctx->pc = 0x744188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_74418c:
    // 0x74418c: 0xb0a90017  sdl         $t1, 0x17($a1)
    ctx->pc = 0x74418cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_744190:
    // 0x744190: 0xb4a90010  sdr         $t1, 0x10($a1)
    ctx->pc = 0x744190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_744194:
    // 0x744194: 0x10000010  b           . + 4 + (0x10 << 2)
label_744198:
    if (ctx->pc == 0x744198u) {
        ctx->pc = 0x744198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744194u;
        // 0x744198: 0x8c8204bc  lw          $v0, 0x4BC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74419Cu;
        goto label_74419c;
    }
    ctx->pc = 0x744194u;
    {
        const bool branch_taken_0x744194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x744198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744194u;
        // 0x744198: 0x8c8204bc  lw          $v0, 0x4BC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744194) {
            ctx->pc = 0x7441D8u;
            goto label_7441d8;
        }
    }
    ctx->pc = 0x74419Cu;
label_74419c:
    // 0x74419c: 0x623018  mult        $a2, $v1, $v0
    ctx->pc = 0x74419cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_7441a0:
    // 0x7441a0: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x7441a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_7441a4:
    // 0x7441a4: 0x68470127  ldl         $a3, 0x127($v0)
    ctx->pc = 0x7441a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_7441a8:
    // 0x7441a8: 0x6c470120  ldr         $a3, 0x120($v0)
    ctx->pc = 0x7441a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_7441ac:
    // 0x7441ac: 0x6848012f  ldl         $t0, 0x12F($v0)
    ctx->pc = 0x7441acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 303); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_7441b0:
    // 0x7441b0: 0x6c480128  ldr         $t0, 0x128($v0)
    ctx->pc = 0x7441b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 296); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_7441b4:
    // 0x7441b4: 0x68490137  ldl         $t1, 0x137($v0)
    ctx->pc = 0x7441b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 311); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_7441b8:
    // 0x7441b8: 0x6c490130  ldr         $t1, 0x130($v0)
    ctx->pc = 0x7441b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 304); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_7441bc:
    // 0x7441bc: 0xb0a70007  sdl         $a3, 0x7($a1)
    ctx->pc = 0x7441bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7441c0:
    // 0x7441c0: 0xb4a70000  sdr         $a3, 0x0($a1)
    ctx->pc = 0x7441c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7441c4:
    // 0x7441c4: 0xb0a8000f  sdl         $t0, 0xF($a1)
    ctx->pc = 0x7441c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7441c8:
    // 0x7441c8: 0xb4a80008  sdr         $t0, 0x8($a1)
    ctx->pc = 0x7441c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7441cc:
    // 0x7441cc: 0xb0a90017  sdl         $t1, 0x17($a1)
    ctx->pc = 0x7441ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7441d0:
    // 0x7441d0: 0xb4a90010  sdr         $t1, 0x10($a1)
    ctx->pc = 0x7441d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7441d4:
    // 0x7441d4: 0x8c8204bc  lw          $v0, 0x4BC($a0)
    ctx->pc = 0x7441d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1212)));
label_7441d8:
    // 0x7441d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7441dc:
    if (ctx->pc == 0x7441DCu) {
        ctx->pc = 0x7441DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7441D8u;
        // 0x7441dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7441E0u;
        goto label_7441e0;
    }
    ctx->pc = 0x7441D8u;
    {
        const bool branch_taken_0x7441d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7441DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7441D8u;
        // 0x7441dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7441d8) {
            ctx->pc = 0x7441ECu;
            goto label_7441ec;
        }
    }
    ctx->pc = 0x7441E0u;
label_7441e0:
    // 0x7441e0: 0x40f809  jalr        $v0
label_7441e4:
    if (ctx->pc == 0x7441E4u) {
        ctx->pc = 0x7441E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7441E0u;
        // 0x7441e4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7441E8u;
        goto label_7441e8;
    }
    ctx->pc = 0x7441E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7441E8u);
        ctx->pc = 0x7441E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7441E0u;
        // 0x7441e4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7441E0u, 0x7441E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7441E8u;
label_7441e8:
    // 0x7441e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7441e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7441ec:
    // 0x7441ec: 0x3e00008  jr          $ra
label_7441f0:
    if (ctx->pc == 0x7441F0u) {
        ctx->pc = 0x7441F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7441ECu;
        // 0x7441f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7441F4u;
        goto label_7441f4;
    }
    ctx->pc = 0x7441ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7441F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7441ECu;
        // 0x7441f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7441ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7441F4u;
label_7441f4:
    // 0x7441f4: 0x0  nop
    ctx->pc = 0x7441f4u;
    // NOP
}

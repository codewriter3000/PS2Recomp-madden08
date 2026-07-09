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

// Function: FUN_006bb060
// Address: 0x6bb060 - 0x6bb3a8
void FUN_006bb060_0x6bb060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bb060_0x6bb060");
#endif

    switch (ctx->pc) {
        case 0x6bb0c4u: goto label_6bb0c4;
        case 0x6bb130u: goto label_6bb130;
        case 0x6bb190u: goto label_6bb190;
        case 0x6bb21cu: goto label_6bb21c;
        case 0x6bb2b8u: goto label_6bb2b8;
        case 0x6bb318u: goto label_6bb318;
        case 0x6bb374u: goto label_6bb374;
        default: break;
    }

    ctx->pc = 0x6bb060u;

    // 0x6bb060: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6bb060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6bb064: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x6bb064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x6bb068: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6bb068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6bb06c: 0x30be00ff  andi        $fp, $a1, 0xFF
    ctx->pc = 0x6bb06cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6bb070: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6bb070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6bb074: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6bb074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6bb078: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x6bb078u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb07c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6bb07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6bb080: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x6bb080u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6bb084: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6bb084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6bb088: 0x241302a8  addiu       $s3, $zero, 0x2A8
    ctx->pc = 0x6bb088u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    // 0x6bb08c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x6bb08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x6bb090: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x6bb090u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6bb094: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x6bb094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x6bb098: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x6bb098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x6bb09c: 0x2416000f  addiu       $s6, $zero, 0xF
    ctx->pc = 0x6bb09cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6bb0a0: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6bb0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6bb0a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6bb0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6bb0a8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x6bb0a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bb0ac: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x6bb0acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bb0b0: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x6bb0b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb0b4: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x6bb0b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb0b8: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x6bb0b8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bb0bc: 0xc1aeaee  jal         func_6BABB8
    ctx->pc = 0x6BB0BCu;
    SET_GPR_U32(ctx, 31, 0x6BB0C4u);
    ctx->pc = 0x6BB0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB0BCu;
    // 0x6bb0c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BABB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BABB8u, 0x6BB0BCu, 0x6BB0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB0C4u;
label_6bb0c4:
    // 0x6bb0c4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6bb0c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb0c8: 0x8f89b990  lw          $t1, -0x4670($gp)
    ctx->pc = 0x6bb0c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb0cc: 0x2b32818  mult        $a1, $s5, $s3
    ctx->pc = 0x6bb0ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6bb0d0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6bb0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6bb0d4: 0x24639170  addiu       $v1, $v1, -0x6E90
    ctx->pc = 0x6bb0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938992));
    // 0x6bb0d8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x6bb0d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6bb0dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6bb0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb0e0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6bb0e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb0e4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6bb0e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bb0e8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x6bb0e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x6bb0ec: 0x1251021  addu        $v0, $t1, $a1
    ctx->pc = 0x6bb0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x6bb0f0: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x6bb0f0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb0f4: 0xac4301c0  sw          $v1, 0x1C0($v0)
    ctx->pc = 0x6bb0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 448), GPR_U32(ctx, 3));
    // 0x6bb0f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6bb0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb0fc: 0xac9101bc  sw          $s1, 0x1BC($a0)
    ctx->pc = 0x6bb0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 444), GPR_U32(ctx, 17));
    // 0x6bb100: 0x24a501bc  addiu       $a1, $a1, 0x1BC
    ctx->pc = 0x6bb100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 444));
    // 0x6bb104: 0xa3b20010  sb          $s2, 0x10($sp)
    ctx->pc = 0x6bb104u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 18));
    // 0x6bb108: 0x1252821  addu        $a1, $t1, $a1
    ctx->pc = 0x6bb108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x6bb10c: 0xa3b40011  sb          $s4, 0x11($sp)
    ctx->pc = 0x6bb10cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 20));
    // 0x6bb110: 0xa3b60012  sb          $s6, 0x12($sp)
    ctx->pc = 0x6bb110u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 22));
    // 0x6bb114: 0x6baa0007  ldl         $t2, 0x7($sp)
    ctx->pc = 0x6bb114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6bb118: 0x6faa0000  ldr         $t2, 0x0($sp)
    ctx->pc = 0x6bb118u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6bb11c: 0xb3aa0027  sdl         $t2, 0x27($sp)
    ctx->pc = 0x6bb11cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb120: 0xb7aa0020  sdr         $t2, 0x20($sp)
    ctx->pc = 0x6bb120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb124: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x6bb124u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bb128: 0xc1ae76e  jal         func_6B9DB8
    ctx->pc = 0x6BB128u;
    SET_GPR_U32(ctx, 31, 0x6BB130u);
    ctx->pc = 0x6BB12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB128u;
    // 0x6bb12c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9DB8u, 0x6BB128u, 0x6BB130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB130u;
label_6bb130:
    // 0x6bb130: 0x2b32818  mult        $a1, $s5, $s3
    ctx->pc = 0x6bb130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6bb134: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bb134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb138: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6bb138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6bb13c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6bb13cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb140: 0x24429178  addiu       $v0, $v0, -0x6E88
    ctx->pc = 0x6bb140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939000));
    // 0x6bb144: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6bb144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb148: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6bb148u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bb14c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x6bb14cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bb150: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x6bb150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6bb154: 0xac6201c0  sw          $v0, 0x1C0($v1)
    ctx->pc = 0x6bb154u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 448), GPR_U32(ctx, 2));
    // 0x6bb158: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x6bb158u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb15c: 0xad5101bc  sw          $s1, 0x1BC($t2)
    ctx->pc = 0x6bb15cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 444), GPR_U32(ctx, 17));
    // 0x6bb160: 0x24a501bc  addiu       $a1, $a1, 0x1BC
    ctx->pc = 0x6bb160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 444));
    // 0x6bb164: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x6bb164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6bb168: 0xa3b20010  sb          $s2, 0x10($sp)
    ctx->pc = 0x6bb168u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 18));
    // 0x6bb16c: 0xa3b40011  sb          $s4, 0x11($sp)
    ctx->pc = 0x6bb16cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 20));
    // 0x6bb170: 0xa3b60012  sb          $s6, 0x12($sp)
    ctx->pc = 0x6bb170u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 22));
    // 0x6bb174: 0x6baa0007  ldl         $t2, 0x7($sp)
    ctx->pc = 0x6bb174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6bb178: 0x6faa0000  ldr         $t2, 0x0($sp)
    ctx->pc = 0x6bb178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6bb17c: 0xb3aa0027  sdl         $t2, 0x27($sp)
    ctx->pc = 0x6bb17cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb180: 0xb7aa0020  sdr         $t2, 0x20($sp)
    ctx->pc = 0x6bb180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb184: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x6bb184u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bb188: 0xc1ae76e  jal         func_6B9DB8
    ctx->pc = 0x6BB188u;
    SET_GPR_U32(ctx, 31, 0x6BB190u);
    ctx->pc = 0x6BB18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB188u;
    // 0x6bb18c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9DB8u, 0x6BB188u, 0x6BB190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB190u;
label_6bb190:
    // 0x6bb190: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x6BB190u;
    {
        const bool branch_taken_0x6bb190 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB190u;
        // 0x6bb194: 0x8f83b990  lw          $v1, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb190) {
            ctx->pc = 0x6BB1ACu;
            goto label_6bb1ac;
        }
    }
    ctx->pc = 0x6BB198u;
    // 0x6bb198: 0x2b32018  mult        $a0, $s5, $s3
    ctx->pc = 0x6bb198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6bb19c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6bb19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6bb1a0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x6bb1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6bb1a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6BB1A4u;
    {
        const bool branch_taken_0x6bb1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB1A4u;
        // 0x6bb1a8: 0x24429180  addiu       $v0, $v0, -0x6E80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb1a4) {
            ctx->pc = 0x6BB1BCu;
            goto label_6bb1bc;
        }
    }
    ctx->pc = 0x6BB1ACu;
label_6bb1ac:
    // 0x6bb1ac: 0x2b32018  mult        $a0, $s5, $s3
    ctx->pc = 0x6bb1acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6bb1b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6bb1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6bb1b4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x6bb1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6bb1b8: 0x24429188  addiu       $v0, $v0, -0x6E78
    ctx->pc = 0x6bb1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939016));
label_6bb1bc:
    // 0x6bb1bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6bb1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6bb1c0: 0xac6201c0  sw          $v0, 0x1C0($v1)
    ctx->pc = 0x6bb1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 448), GPR_U32(ctx, 2));
    // 0x6bb1c4: 0xa3b40010  sb          $s4, 0x10($sp)
    ctx->pc = 0x6bb1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 20));
    // 0x6bb1c8: 0xa3b60011  sb          $s6, 0x11($sp)
    ctx->pc = 0x6bb1c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 22));
    // 0x6bb1cc: 0xa3a50012  sb          $a1, 0x12($sp)
    ctx->pc = 0x6bb1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bb1d0: 0x241002a8  addiu       $s0, $zero, 0x2A8
    ctx->pc = 0x6bb1d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    // 0x6bb1d4: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bb1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb1d8: 0x2b02818  mult        $a1, $s5, $s0
    ctx->pc = 0x6bb1d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6bb1dc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6bb1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb1e0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6bb1e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb1e4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6bb1e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb1e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6bb1e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb1ec: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x6bb1ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6bb1f0: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x6bb1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6bb1f4: 0x24a501bc  addiu       $a1, $a1, 0x1BC
    ctx->pc = 0x6bb1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 444));
    // 0x6bb1f8: 0xac4401bc  sw          $a0, 0x1BC($v0)
    ctx->pc = 0x6bb1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 444), GPR_U32(ctx, 4));
    // 0x6bb1fc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x6bb1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6bb200: 0x6baa0007  ldl         $t2, 0x7($sp)
    ctx->pc = 0x6bb200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6bb204: 0x6faa0000  ldr         $t2, 0x0($sp)
    ctx->pc = 0x6bb204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6bb208: 0xb3aa0027  sdl         $t2, 0x27($sp)
    ctx->pc = 0x6bb208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb20c: 0xb7aa0020  sdr         $t2, 0x20($sp)
    ctx->pc = 0x6bb20cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb210: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x6bb210u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bb214: 0xc1ae76e  jal         func_6B9DB8
    ctx->pc = 0x6BB214u;
    SET_GPR_U32(ctx, 31, 0x6BB21Cu);
    ctx->pc = 0x6BB218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB214u;
    // 0x6bb218: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9DB8u, 0x6BB214u, 0x6BB21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB21Cu;
label_6bb21c:
    // 0x6bb21c: 0x2b08018  mult        $s0, $s5, $s0
    ctx->pc = 0x6bb21cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x6bb220: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bb220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb224: 0x244201c0  addiu       $v0, $v0, 0x1C0
    ctx->pc = 0x6bb224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 448));
    // 0x6bb228: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x6BB228u;
    {
        const bool branch_taken_0x6bb228 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB228u;
        // 0x6bb22c: 0x502021  addu        $a0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb228) {
            ctx->pc = 0x6BB23Cu;
            goto label_6bb23c;
        }
    }
    ctx->pc = 0x6BB230u;
    // 0x6bb230: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6bb230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6bb234: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6BB234u;
    {
        const bool branch_taken_0x6bb234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB234u;
        // 0x6bb238: 0x24429190  addiu       $v0, $v0, -0x6E70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb234) {
            ctx->pc = 0x6BB244u;
            goto label_6bb244;
        }
    }
    ctx->pc = 0x6BB23Cu;
label_6bb23c:
    // 0x6bb23c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6bb23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6bb240: 0x24429198  addiu       $v0, $v0, -0x6E68
    ctx->pc = 0x6bb240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939032));
label_6bb244:
    // 0x6bb244: 0x241002a8  addiu       $s0, $zero, 0x2A8
    ctx->pc = 0x6bb244u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    // 0x6bb248: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bb248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb24c: 0x2b02818  mult        $a1, $s5, $s0
    ctx->pc = 0x6bb24cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6bb250: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6bb250u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x6bb254: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x6bb254u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb258: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x6bb258u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6bb25c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x6bb25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6bb260: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x6bb260u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6bb264: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6bb264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb268: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6bb268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb26c: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x6bb26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6bb270: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6bb270u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb274: 0xac5101bc  sw          $s1, 0x1BC($v0)
    ctx->pc = 0x6bb274u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 444), GPR_U32(ctx, 17));
    // 0x6bb278: 0x24a501bc  addiu       $a1, $a1, 0x1BC
    ctx->pc = 0x6bb278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 444));
    // 0x6bb27c: 0xa3a90011  sb          $t1, 0x11($sp)
    ctx->pc = 0x6bb27cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 9));
    // 0x6bb280: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x6bb280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6bb284: 0xa3aa0012  sb          $t2, 0x12($sp)
    ctx->pc = 0x6bb284u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 10));
    // 0x6bb288: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x6bb288u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb28c: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x6bb28cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x6bb290: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x6bb290u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x6bb294: 0x6baa0007  ldl         $t2, 0x7($sp)
    ctx->pc = 0x6bb294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6bb298: 0x6faa0000  ldr         $t2, 0x0($sp)
    ctx->pc = 0x6bb298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6bb29c: 0xb3aa0027  sdl         $t2, 0x27($sp)
    ctx->pc = 0x6bb29cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb2a0: 0xb7aa0020  sdr         $t2, 0x20($sp)
    ctx->pc = 0x6bb2a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb2a4: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x6bb2a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6bb2a8: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x6bb2a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6bb2ac: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x6bb2acu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bb2b0: 0xc1ae76e  jal         func_6B9DB8
    ctx->pc = 0x6BB2B0u;
    SET_GPR_U32(ctx, 31, 0x6BB2B8u);
    ctx->pc = 0x6BB2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB2B0u;
    // 0x6bb2b4: 0x2414000f  addiu       $s4, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9DB8u, 0x6BB2B0u, 0x6BB2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB2B8u;
label_6bb2b8:
    // 0x6bb2b8: 0x2b02818  mult        $a1, $s5, $s0
    ctx->pc = 0x6bb2b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6bb2bc: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bb2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb2c0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6bb2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6bb2c4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6bb2c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb2c8: 0x244291a0  addiu       $v0, $v0, -0x6E60
    ctx->pc = 0x6bb2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939040));
    // 0x6bb2cc: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6bb2ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb2d0: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x6bb2d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6bb2d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6bb2d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb2d8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x6bb2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6bb2dc: 0xac6201c0  sw          $v0, 0x1C0($v1)
    ctx->pc = 0x6bb2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 448), GPR_U32(ctx, 2));
    // 0x6bb2e0: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x6bb2e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb2e4: 0xad5101bc  sw          $s1, 0x1BC($t2)
    ctx->pc = 0x6bb2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 444), GPR_U32(ctx, 17));
    // 0x6bb2e8: 0x24a501bc  addiu       $a1, $a1, 0x1BC
    ctx->pc = 0x6bb2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 444));
    // 0x6bb2ec: 0xa3b20010  sb          $s2, 0x10($sp)
    ctx->pc = 0x6bb2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 18));
    // 0x6bb2f0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x6bb2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6bb2f4: 0xa3b30011  sb          $s3, 0x11($sp)
    ctx->pc = 0x6bb2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 19));
    // 0x6bb2f8: 0xa3b40012  sb          $s4, 0x12($sp)
    ctx->pc = 0x6bb2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 20));
    // 0x6bb2fc: 0x6baa0007  ldl         $t2, 0x7($sp)
    ctx->pc = 0x6bb2fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6bb300: 0x6faa0000  ldr         $t2, 0x0($sp)
    ctx->pc = 0x6bb300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6bb304: 0xb3aa0027  sdl         $t2, 0x27($sp)
    ctx->pc = 0x6bb304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb308: 0xb7aa0020  sdr         $t2, 0x20($sp)
    ctx->pc = 0x6bb308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb30c: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x6bb30cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bb310: 0xc1ae76e  jal         func_6B9DB8
    ctx->pc = 0x6BB310u;
    SET_GPR_U32(ctx, 31, 0x6BB318u);
    ctx->pc = 0x6BB314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB310u;
    // 0x6bb314: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9DB8u, 0x6BB310u, 0x6BB318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB318u;
label_6bb318:
    // 0x6bb318: 0x2b08018  mult        $s0, $s5, $s0
    ctx->pc = 0x6bb318u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x6bb31c: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bb31cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb320: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6bb320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6bb324: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6bb324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb328: 0x244291a8  addiu       $v0, $v0, -0x6E58
    ctx->pc = 0x6bb328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939048));
    // 0x6bb32c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6bb32cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb330: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x6bb330u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6bb334: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x6bb334u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bb338: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x6bb338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x6bb33c: 0xac6201c0  sw          $v0, 0x1C0($v1)
    ctx->pc = 0x6bb33cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 448), GPR_U32(ctx, 2));
    // 0x6bb340: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6bb340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb344: 0xac9101bc  sw          $s1, 0x1BC($a0)
    ctx->pc = 0x6bb344u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 444), GPR_U32(ctx, 17));
    // 0x6bb348: 0x261001bc  addiu       $s0, $s0, 0x1BC
    ctx->pc = 0x6bb348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 444));
    // 0x6bb34c: 0xa3b20010  sb          $s2, 0x10($sp)
    ctx->pc = 0x6bb34cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 18));
    // 0x6bb350: 0xa3b30011  sb          $s3, 0x11($sp)
    ctx->pc = 0x6bb350u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 19));
    // 0x6bb354: 0xa3b40012  sb          $s4, 0x12($sp)
    ctx->pc = 0x6bb354u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 20));
    // 0x6bb358: 0x6baa0007  ldl         $t2, 0x7($sp)
    ctx->pc = 0x6bb358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6bb35c: 0x6faa0000  ldr         $t2, 0x0($sp)
    ctx->pc = 0x6bb35cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6bb360: 0xb3aa0027  sdl         $t2, 0x27($sp)
    ctx->pc = 0x6bb360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb364: 0xb7aa0020  sdr         $t2, 0x20($sp)
    ctx->pc = 0x6bb364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb368: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x6bb368u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bb36c: 0xc1ae76e  jal         func_6B9DB8
    ctx->pc = 0x6BB36Cu;
    SET_GPR_U32(ctx, 31, 0x6BB374u);
    ctx->pc = 0x6BB370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB36Cu;
    // 0x6bb370: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9DB8u, 0x6BB36Cu, 0x6BB374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB374u;
label_6bb374:
    // 0x6bb374: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x6bb374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x6bb378: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6bb378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6bb37c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6bb37cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6bb380: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6bb380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6bb384: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6bb384u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6bb388: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6bb388u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6bb38c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6bb38cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6bb390: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6bb390u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6bb394: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x6bb394u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6bb398: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x6bb398u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bb39c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6bb39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bb3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6BB3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BB3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB3A0u;
        // 0x6bb3a4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BB3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BB3A8u;
}

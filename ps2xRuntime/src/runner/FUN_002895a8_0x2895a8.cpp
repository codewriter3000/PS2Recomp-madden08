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

// Function: FUN_002895a8
// Address: 0x2895a8 - 0x2896f8
void FUN_002895a8_0x2895a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002895a8_0x2895a8");
#endif

    switch (ctx->pc) {
        case 0x289610u: goto label_289610;
        case 0x289694u: goto label_289694;
        case 0x2896b8u: goto label_2896b8;
        case 0x2896ccu: goto label_2896cc;
        case 0x2896d8u: goto label_2896d8;
        default: break;
    }

    ctx->pc = 0x2895a8u;

    // 0x2895a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2895a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2895ac: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2895acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2895b0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2895b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2895b4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2895b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2895b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2895b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2895bc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2895bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2895c0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2895c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2895c4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2895c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2895c8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2895c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2895cc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2895ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2895d0: 0x37a4000b  ori         $a0, $sp, 0xB
    ctx->pc = 0x2895d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)11);
    // 0x2895d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2895d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2895d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2895d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2895dc: 0x24494e08  addiu       $t1, $v0, 0x4E08
    ctx->pc = 0x2895dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19976));
    // 0x2895e0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x2895e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2895e4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x2895e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2895e8: 0x81270008  lb          $a3, 0x8($t1)
    ctx->pc = 0x2895e8u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x164E10u));
    // 0x2895ec: 0x81280009  lb          $t0, 0x9($t1)
    ctx->pc = 0x2895ecu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164E11u));
    // 0x2895f0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2895f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2895f4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2895f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2895f8: 0xa3a70008  sb          $a3, 0x8($sp)
    ctx->pc = 0x2895f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x2895fc: 0xa3a80009  sb          $t0, 0x9($sp)
    ctx->pc = 0x2895fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x289600: 0x8123000a  lb          $v1, 0xA($t1)
    ctx->pc = 0x289600u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164E12u));
    // 0x289604: 0xa3a3000a  sb          $v1, 0xA($sp)
    ctx->pc = 0x289604u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x289608: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x289608u;
    SET_GPR_U32(ctx, 31, 0x289610u);
    ctx->pc = 0x28960Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289608u;
    // 0x28960c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x289608u, 0x289610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289610u;
label_289610:
    // 0x289610: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x289610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x289614: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x289614u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x289618: 0x24474da0  addiu       $a3, $v0, 0x4DA0
    ctx->pc = 0x289618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x28961c: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x28961cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x289620: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x289620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x289624: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x289624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x289628: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x289628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x28962c: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x28962cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x164DACu));
    // 0x289630: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x289630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x289634: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x289634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x289638: 0xaba5001b  swl         $a1, 0x1B($sp)
    ctx->pc = 0x289638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28963c: 0xbba50018  swr         $a1, 0x18($sp)
    ctx->pc = 0x28963cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x289640: 0xa3a6001c  sb          $a2, 0x1C($sp)
    ctx->pc = 0x289640u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 6));
    // 0x289644: 0x80e3000d  lb          $v1, 0xD($a3)
    ctx->pc = 0x289644u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x289648: 0xa3a3001d  sb          $v1, 0x1D($sp)
    ctx->pc = 0x289648u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x28964c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x28964cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x289650: 0x24474da0  addiu       $a3, $v0, 0x4DA0
    ctx->pc = 0x289650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x289654: 0x68e80007  ldl         $t0, 0x7($a3)
    ctx->pc = 0x289654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x289658: 0x6ce80000  ldr         $t0, 0x0($a3)
    ctx->pc = 0x289658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x28965c: 0x88e9000b  lwl         $t1, 0xB($a3)
    ctx->pc = 0x28965cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x289660: 0x98e90008  lwr         $t1, 0x8($a3)
    ctx->pc = 0x289660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x289664: 0x80e3000c  lb          $v1, 0xC($a3)
    ctx->pc = 0x289664u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DACu));
    // 0x289668: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x289668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28966c: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x28966cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x289670: 0xaba9002b  swl         $t1, 0x2B($sp)
    ctx->pc = 0x289670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x289674: 0xbba90028  swr         $t1, 0x28($sp)
    ctx->pc = 0x289674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x289678: 0xa3a3002c  sb          $v1, 0x2C($sp)
    ctx->pc = 0x289678u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x28967c: 0x80e8000d  lb          $t0, 0xD($a3)
    ctx->pc = 0x28967cu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DADu));
    // 0x289680: 0xa3a8002d  sb          $t0, 0x2D($sp)
    ctx->pc = 0x289680u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 8));
    // 0x289684: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x289684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x289688: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x289688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28968c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x28968Cu;
    SET_GPR_U32(ctx, 31, 0x289694u);
    ctx->pc = 0x289690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28968Cu;
    // 0x289690: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x28968Cu, 0x289694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289694u;
label_289694:
    // 0x289694: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x289694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x289698: 0x1222000c  beq         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x289698u;
    {
        const bool branch_taken_0x289698 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x28969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289698u;
        // 0x28969c: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289698) {
            ctx->pc = 0x2896CCu;
            goto label_2896cc;
        }
    }
    ctx->pc = 0x2896A0u;
    // 0x2896a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2896a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2896a4: 0x24a55748  addiu       $a1, $a1, 0x5748
    ctx->pc = 0x2896a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22344));
    // 0x2896a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2896a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2896ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2896acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2896b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2896B0u;
    SET_GPR_U32(ctx, 31, 0x2896B8u);
    ctx->pc = 0x2896B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2896B0u;
    // 0x2896b4: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2896B0u, 0x2896B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2896B8u;
label_2896b8:
    // 0x2896b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2896b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2896bc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2896bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2896c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2896c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2896c4: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x2896C4u;
    SET_GPR_U32(ctx, 31, 0x2896CCu);
    ctx->pc = 0x2896C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2896C4u;
    // 0x2896c8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x2896C4u, 0x2896CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2896CCu;
label_2896cc:
    // 0x2896cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2896ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2896d0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2896D0u;
    SET_GPR_U32(ctx, 31, 0x2896D8u);
    ctx->pc = 0x2896D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2896D0u;
    // 0x2896d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2896D0u, 0x2896D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2896D8u;
label_2896d8:
    // 0x2896d8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2896d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2896dc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2896dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2896e0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2896e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2896e4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2896e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2896e8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2896e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2896ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2896ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2896f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2896F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2896F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2896F0u;
        // 0x2896f4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2896F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2896F8u;
}

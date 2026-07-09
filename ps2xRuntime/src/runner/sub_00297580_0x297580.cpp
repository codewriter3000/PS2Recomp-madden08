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

// Function: sub_00297580
// Address: 0x297580 - 0x2977f8
void sub_00297580_0x297580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00297580_0x297580");
#endif

    switch (ctx->pc) {
        case 0x297600u: goto label_297600;
        case 0x29762cu: goto label_29762c;
        case 0x297658u: goto label_297658;
        case 0x29769cu: goto label_29769c;
        case 0x2976c4u: goto label_2976c4;
        case 0x2976d4u: goto label_2976d4;
        case 0x297798u: goto label_297798;
        case 0x2977b8u: goto label_2977b8;
        case 0x2977c8u: goto label_2977c8;
        default: break;
    }

    ctx->pc = 0x297580u;

    // 0x297580: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x297580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x297584: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x297584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x297588: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x297588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x29758c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x29758cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x297590: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x297590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297594: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x297594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x297598: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x297598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29759c: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x29759cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x2975a0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2975a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2975a4: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x2975a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x2975a8: 0x27a4001e  addiu       $a0, $sp, 0x1E
    ctx->pc = 0x2975a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 30));
    // 0x2975ac: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x2975acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x2975b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2975b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2975b4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x2975b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x2975b8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x2975b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2975bc: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2975bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2975c0: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2975c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2975c4: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x2975c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x2975c8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x2975c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2975cc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x2975ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2975d0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2975d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x2975d4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x2975d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2975d8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x2975d8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x2975dc: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x2975dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2975e0: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x2975e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2975e4: 0xaba7001b  swl         $a3, 0x1B($sp)
    ctx->pc = 0x2975e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2975e8: 0xbba70018  swr         $a3, 0x18($sp)
    ctx->pc = 0x2975e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2975ec: 0xa3a8001c  sb          $t0, 0x1C($sp)
    ctx->pc = 0x2975ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 8));
    // 0x2975f0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x2975f0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x2975f4: 0xa3a3001d  sb          $v1, 0x1D($sp)
    ctx->pc = 0x2975f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x2975f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2975F8u;
    SET_GPR_U32(ctx, 31, 0x297600u);
    ctx->pc = 0x2975FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2975F8u;
    // 0x2975fc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2975F8u, 0x297600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297600u;
label_297600:
    // 0x297600: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x297600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x297604: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x297604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x297608: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x297608u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29760c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29760cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297610: 0x260898c0  addiu       $t0, $s0, -0x6740
    ctx->pc = 0x297610u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940864));
    // 0x297614: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x297614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x297618: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x297618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x29761c: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x29761cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297620: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x297620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297624: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x297624u;
    SET_GPR_U32(ctx, 31, 0x29762Cu);
    ctx->pc = 0x297628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297624u;
    // 0x297628: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x297624u, 0x29762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29762Cu;
label_29762c:
    // 0x29762c: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x29762cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x297630: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x297630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297634: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x297634u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297638: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x297638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x29763c: 0x260798c0  addiu       $a3, $s0, -0x6740
    ctx->pc = 0x29763cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940864));
    // 0x297640: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x297640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x297644: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x297644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x297648: 0xb3a90057  sdl         $t1, 0x57($sp)
    ctx->pc = 0x297648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29764c: 0xb7a90050  sdr         $t1, 0x50($sp)
    ctx->pc = 0x29764cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297650: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x297650u;
    SET_GPR_U32(ctx, 31, 0x297658u);
    ctx->pc = 0x297654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297650u;
    // 0x297654: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x297650u, 0x297658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297658u;
label_297658:
    // 0x297658: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x297658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29765c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x29765cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297660: 0x24a598c8  addiu       $a1, $a1, -0x6738
    ctx->pc = 0x297660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940872));
    // 0x297664: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x297664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x297668: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x297668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x29766c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29766cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297670: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x297670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x297674: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x297674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x297678: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x297678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x29767c: 0x27a70074  addiu       $a3, $sp, 0x74
    ctx->pc = 0x29767cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x297680: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x297680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x297684: 0x27a80078  addiu       $t0, $sp, 0x78
    ctx->pc = 0x297684u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x297688: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x297688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x29768c: 0x27a9007c  addiu       $t1, $sp, 0x7C
    ctx->pc = 0x29768cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x297690: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x297690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x297694: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297694u;
    SET_GPR_U32(ctx, 31, 0x29769Cu);
    ctx->pc = 0x297698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297694u;
    // 0x297698: 0x27aa0080  addiu       $t2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297694u, 0x29769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29769Cu;
label_29769c:
    // 0x29769c: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x29769Cu;
    {
        const bool branch_taken_0x29769c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2976A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29769Cu;
        // 0x2976a0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29769c) {
            ctx->pc = 0x2977CCu;
            goto label_2977cc;
        }
    }
    ctx->pc = 0x2976A4u;
    // 0x2976a4: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x2976a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2976a8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2976a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x2976ac: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2976acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2976b0: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x2976B0u;
    {
        const bool branch_taken_0x2976b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2976B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2976B0u;
        // 0x2976b4: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2976b0) {
            ctx->pc = 0x2977C8u;
            goto label_2977c8;
        }
    }
    ctx->pc = 0x2976B8u;
    // 0x2976b8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2976b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2976bc: 0xc0a5d32  jal         func_2974C8
    ctx->pc = 0x2976BCu;
    SET_GPR_U32(ctx, 31, 0x2976C4u);
    ctx->pc = 0x2976C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2976BCu;
    // 0x2976c0: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2974C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2974C8u, 0x2976BCu, 0x2976C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2976C4u;
label_2976c4:
    // 0x2976c4: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x2976c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x2976c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2976c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2976cc: 0xc0a5d32  jal         func_2974C8
    ctx->pc = 0x2976CCu;
    SET_GPR_U32(ctx, 31, 0x2976D4u);
    ctx->pc = 0x2976D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2976CCu;
    // 0x2976d0: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2974C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2974C8u, 0x2976CCu, 0x2976D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2976D4u;
label_2976d4:
    // 0x2976d4: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x2976d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2976d8: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2976D8u;
    {
        const bool branch_taken_0x2976d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x2976DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2976D8u;
        // 0x2976dc: 0x8fa20074  lw          $v0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2976d8) {
            ctx->pc = 0x2976F0u;
            goto label_2976f0;
        }
    }
    ctx->pc = 0x2976E0u;
    // 0x2976e0: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x2976e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2976e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2976e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2976e8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2976E8u;
    {
        const bool branch_taken_0x2976e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2976ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2976E8u;
        // 0x2976ec: 0x8fa20074  lw          $v0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2976e8) {
            ctx->pc = 0x297704u;
            goto label_297704;
        }
    }
    ctx->pc = 0x2976F0u;
label_2976f0:
    // 0x2976f0: 0x16420011  bne         $s2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2976F0u;
    {
        const bool branch_taken_0x2976f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x2976F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2976F0u;
        // 0x2976f4: 0x8fa30080  lw          $v1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2976f0) {
            ctx->pc = 0x297738u;
            goto label_297738;
        }
    }
    ctx->pc = 0x2976F8u;
    // 0x2976f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2976f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2976fc: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2976FCu;
    {
        const bool branch_taken_0x2976fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x297700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2976FCu;
        // 0x297700: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2976fc) {
            ctx->pc = 0x29773Cu;
            goto label_29773c;
        }
    }
    ctx->pc = 0x297704u;
label_297704:
    // 0x297704: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x297704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x297708: 0x56420006  bnel        $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x297708u;
    {
        const bool branch_taken_0x297708 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x297708) {
            ctx->pc = 0x29770Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297708u;
            // 0x29770c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297724u;
            goto label_297724;
        }
    }
    ctx->pc = 0x297710u;
    // 0x297710: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x297710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x297714: 0x8fa60078  lw          $a2, 0x78($sp)
    ctx->pc = 0x297714u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x297718: 0x8fa7007c  lw          $a3, 0x7C($sp)
    ctx->pc = 0x297718u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x29771c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x29771Cu;
    {
        const bool branch_taken_0x29771c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29771Cu;
        // 0x297720: 0x24a59968  addiu       $a1, $a1, -0x6698 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29771c) {
            ctx->pc = 0x29778Cu;
            goto label_29778c;
        }
    }
    ctx->pc = 0x297724u;
label_297724:
    // 0x297724: 0x8fa6007c  lw          $a2, 0x7C($sp)
    ctx->pc = 0x297724u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x297728: 0x8fa70078  lw          $a3, 0x78($sp)
    ctx->pc = 0x297728u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x29772c: 0x24a59978  addiu       $a1, $a1, -0x6688
    ctx->pc = 0x29772cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941048));
    // 0x297730: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x297730u;
    {
        const bool branch_taken_0x297730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297730u;
        // 0x297734: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297730) {
            ctx->pc = 0x297790u;
            goto label_297790;
        }
    }
    ctx->pc = 0x297738u;
label_297738:
    // 0x297738: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x297738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_29773c:
    // 0x29773c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x29773Cu;
    {
        const bool branch_taken_0x29773c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x297740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29773Cu;
        // 0x297740: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29773c) {
            ctx->pc = 0x297774u;
            goto label_297774;
        }
    }
    ctx->pc = 0x297744u;
    // 0x297744: 0x56420006  bnel        $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x297744u;
    {
        const bool branch_taken_0x297744 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x297744) {
            ctx->pc = 0x297748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297744u;
            // 0x297748: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297760u;
            goto label_297760;
        }
    }
    ctx->pc = 0x29774Cu;
    // 0x29774c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29774cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x297750: 0x8fa60078  lw          $a2, 0x78($sp)
    ctx->pc = 0x297750u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x297754: 0x8fa7007c  lw          $a3, 0x7C($sp)
    ctx->pc = 0x297754u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x297758: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x297758u;
    {
        const bool branch_taken_0x297758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297758u;
        // 0x29775c: 0x24a59988  addiu       $a1, $a1, -0x6678 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297758) {
            ctx->pc = 0x29778Cu;
            goto label_29778c;
        }
    }
    ctx->pc = 0x297760u;
label_297760:
    // 0x297760: 0x8fa60078  lw          $a2, 0x78($sp)
    ctx->pc = 0x297760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x297764: 0x8fa7007c  lw          $a3, 0x7C($sp)
    ctx->pc = 0x297764u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x297768: 0x24a59998  addiu       $a1, $a1, -0x6668
    ctx->pc = 0x297768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941080));
    // 0x29776c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29776Cu;
    {
        const bool branch_taken_0x29776c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29776Cu;
        // 0x297770: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29776c) {
            ctx->pc = 0x297790u;
            goto label_297790;
        }
    }
    ctx->pc = 0x297774u;
label_297774:
    // 0x297774: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x297774u;
    {
        const bool branch_taken_0x297774 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x297778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297774u;
        // 0x297778: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297774) {
            ctx->pc = 0x2977A0u;
            goto label_2977a0;
        }
    }
    ctx->pc = 0x29777Cu;
    // 0x29777c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29777cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x297780: 0x8fa6007c  lw          $a2, 0x7C($sp)
    ctx->pc = 0x297780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x297784: 0x8fa70078  lw          $a3, 0x78($sp)
    ctx->pc = 0x297784u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x297788: 0x24a599a8  addiu       $a1, $a1, -0x6658
    ctx->pc = 0x297788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941096));
label_29778c:
    // 0x29778c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x29778cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_297790:
    // 0x297790: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x297790u;
    SET_GPR_U32(ctx, 31, 0x297798u);
    ctx->pc = 0x297794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297790u;
    // 0x297794: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x297790u, 0x297798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297798u;
label_297798:
    // 0x297798: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x297798u;
    {
        const bool branch_taken_0x297798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297798u;
        // 0x29779c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297798) {
            ctx->pc = 0x2977BCu;
            goto label_2977bc;
        }
    }
    ctx->pc = 0x2977A0u;
label_2977a0:
    // 0x2977a0: 0x8fa60078  lw          $a2, 0x78($sp)
    ctx->pc = 0x2977a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2977a4: 0x8fa7007c  lw          $a3, 0x7C($sp)
    ctx->pc = 0x2977a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x2977a8: 0x24a599b8  addiu       $a1, $a1, -0x6648
    ctx->pc = 0x2977a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941112));
    // 0x2977ac: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2977acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2977b0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2977B0u;
    SET_GPR_U32(ctx, 31, 0x2977B8u);
    ctx->pc = 0x2977B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2977B0u;
    // 0x2977b4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2977B0u, 0x2977B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2977B8u;
label_2977b8:
    // 0x2977b8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2977b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2977bc:
    // 0x2977bc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2977bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2977c0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2977C0u;
    SET_GPR_U32(ctx, 31, 0x2977C8u);
    ctx->pc = 0x2977C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2977C0u;
    // 0x2977c4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2977C0u, 0x2977C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2977C8u;
label_2977c8:
    // 0x2977c8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x2977c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2977cc:
    // 0x2977cc: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x2977ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2977d0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x2977d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2977d4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x2977d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2977d8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x2977d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2977dc: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x2977dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2977e0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x2977e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2977e4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x2977e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2977e8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2977e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2977ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2977ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2977F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2977ECu;
        // 0x2977f0: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2977ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2977F4u;
    // 0x2977f4: 0x0  nop
    ctx->pc = 0x2977f4u;
    // NOP
}

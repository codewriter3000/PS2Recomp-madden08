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

// Function: sub_00590470
// Address: 0x590470 - 0x5906b8
void sub_00590470_0x590470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00590470_0x590470");
#endif

    switch (ctx->pc) {
        case 0x5904c0u: goto label_5904c0;
        case 0x5904f0u: goto label_5904f0;
        case 0x590524u: goto label_590524;
        case 0x590560u: goto label_590560;
        case 0x5905c0u: goto label_5905c0;
        case 0x5905ccu: goto label_5905cc;
        case 0x5905e8u: goto label_5905e8;
        case 0x5905f0u: goto label_5905f0;
        case 0x590610u: goto label_590610;
        case 0x590674u: goto label_590674;
        default: break;
    }

    ctx->pc = 0x590470u;

    // 0x590470: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x590470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x590474: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x590474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x590478: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x590478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x59047c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x59047cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590480: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x590480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x590484: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x590484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x590488: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x590488u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59048c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x59048cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x590490: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x590490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x590494: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x590494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x590498: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x590498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x59049c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x59049cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x5904a0: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x5904a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x5904a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x5904a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x5904a8: 0x88a20007  lwl         $v0, 0x7($a1)
    ctx->pc = 0x5904a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x5904ac: 0x98a20004  lwr         $v0, 0x4($a1)
    ctx->pc = 0x5904acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x5904b0: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x5904b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5904b4: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x5904b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5904b8: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x5904b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
    // 0x5904bc: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x5904bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_5904c0:
    // 0x5904c0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5904c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5904c4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x5904c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x5904c8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x5904c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5904cc: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x5904ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x5904d0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x5904d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x5904d4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5904d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5904d8: 0x10440066  beq         $v0, $a0, . + 4 + (0x66 << 2)
    ctx->pc = 0x5904D8u;
    {
        const bool branch_taken_0x5904d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x5904DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5904D8u;
        // 0x5904dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5904d8) {
            ctx->pc = 0x590674u;
            goto label_590674;
        }
    }
    ctx->pc = 0x5904E0u;
    // 0x5904e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5904e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5904e4: 0x30a5007f  andi        $a1, $a1, 0x7F
    ctx->pc = 0x5904e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x5904e8: 0xc182aa0  jal         func_60AA80
    ctx->pc = 0x5904E8u;
    SET_GPR_U32(ctx, 31, 0x5904F0u);
    ctx->pc = 0x5904ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5904E8u;
    // 0x5904ec: 0x26140238  addiu       $s4, $s0, 0x238 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60AA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60AA80u, 0x5904E8u, 0x5904F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5904F0u;
label_5904f0:
    // 0x5904f0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5904f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5904f4: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x5904f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x5904f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5904f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5904fc: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x5904fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x590500: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x590500u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590504: 0x68a60007  ldl         $a2, 0x7($a1)
    ctx->pc = 0x590504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x590508: 0x6ca60000  ldr         $a2, 0x0($a1)
    ctx->pc = 0x590508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x59050c: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x59050cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x590510: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x590510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x590514: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x590514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x590518: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x590518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x59051c: 0xc162edc  jal         func_58BB70
    ctx->pc = 0x59051Cu;
    SET_GPR_U32(ctx, 31, 0x590524u);
    ctx->pc = 0x590520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59051Cu;
    // 0x590520: 0x8fb10048  lw          $s1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB70u, 0x59051Cu, 0x590524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590524u;
label_590524:
    // 0x590524: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x590524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x590528: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x590528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x59052c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x59052cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x590530: 0x27a20001  addiu       $v0, $sp, 0x1
    ctx->pc = 0x590530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x590534: 0xa215027e  sb          $s5, 0x27E($s0)
    ctx->pc = 0x590534u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 638), (uint8_t)GPR_U32(ctx, 21));
    // 0x590538: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x590538u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x59053c: 0x6ba40027  ldl         $a0, 0x27($sp)
    ctx->pc = 0x59053cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x590540: 0x6fa40020  ldr         $a0, 0x20($sp)
    ctx->pc = 0x590540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x590544: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x590544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x590548: 0xb2040143  sdl         $a0, 0x143($s0)
    ctx->pc = 0x590548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 323); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59054c: 0xb604013c  sdr         $a0, 0x13C($s0)
    ctx->pc = 0x59054cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 316); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x590550: 0xae050144  sw          $a1, 0x144($s0)
    ctx->pc = 0x590550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 324), GPR_U32(ctx, 5));
    // 0x590554: 0x27be0034  addiu       $fp, $sp, 0x34
    ctx->pc = 0x590554u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x590558: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x590558u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x59055c: 0x529021  addu        $s2, $v0, $s2
    ctx->pc = 0x59055cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_590560:
    // 0x590560: 0x8a280003  lwl         $t0, 0x3($s1)
    ctx->pc = 0x590560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x590564: 0x9a280000  lwr         $t0, 0x0($s1)
    ctx->pc = 0x590564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x590568: 0xaba80033  swl         $t0, 0x33($sp)
    ctx->pc = 0x590568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 51); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x59056c: 0xbba80030  swr         $t0, 0x30($sp)
    ctx->pc = 0x59056cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x590570: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x590570u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x590574: 0x8a250007  lwl         $a1, 0x7($s1)
    ctx->pc = 0x590574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x590578: 0x9a250004  lwr         $a1, 0x4($s1)
    ctx->pc = 0x590578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x59057c: 0xaba50037  swl         $a1, 0x37($sp)
    ctx->pc = 0x59057cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x590580: 0xbba50034  swr         $a1, 0x34($sp)
    ctx->pc = 0x590580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 52); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x590584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x590584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590588: 0x9207027d  lbu         $a3, 0x27D($s0)
    ctx->pc = 0x590588u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 637)));
    // 0x59058c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x59058cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590590: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x590590u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x590594: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x590594u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x590598: 0x93a30034  lbu         $v1, 0x34($sp)
    ctx->pc = 0x590598u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x59059c: 0x3046007f  andi        $a2, $v0, 0x7F
    ctx->pc = 0x59059cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x5905a0: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x5905a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5905a4: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x5905a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x5905a8: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x5905a8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x5905ac: 0xa3a60030  sb          $a2, 0x30($sp)
    ctx->pc = 0x5905acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 6));
    // 0x5905b0: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x5905B0u;
    {
        const bool branch_taken_0x5905b0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x5905B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5905B0u;
        // 0x5905b4: 0xa3a30034  sb          $v1, 0x34($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 52), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5905b0) {
            ctx->pc = 0x5905CCu;
            goto label_5905cc;
        }
    }
    ctx->pc = 0x5905B8u;
    // 0x5905b8: 0xc12e3e8  jal         func_4B8FA0
    ctx->pc = 0x5905B8u;
    SET_GPR_U32(ctx, 31, 0x5905C0u);
    ctx->pc = 0x4B8FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8FA0u, 0x5905B8u, 0x5905C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5905C0u;
label_5905c0:
    // 0x5905c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5905c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5905c4: 0xc12e3e8  jal         func_4B8FA0
    ctx->pc = 0x5905C4u;
    SET_GPR_U32(ctx, 31, 0x5905CCu);
    ctx->pc = 0x5905C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5905C4u;
    // 0x5905c8: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8FA0u, 0x5905C4u, 0x5905CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5905CCu;
label_5905cc:
    // 0x5905cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5905ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5905d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5905d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5905d4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x5905d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5905d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5905d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5905dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5905dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5905e0: 0xc1641ae  jal         func_5906B8
    ctx->pc = 0x5905E0u;
    SET_GPR_U32(ctx, 31, 0x5905E8u);
    ctx->pc = 0x5905E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5905E0u;
    // 0x5905e4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5906B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5906B8u, 0x5905E0u, 0x5905E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5905E8u;
label_5905e8:
    // 0x5905e8: 0xc162edc  jal         func_58BB70
    ctx->pc = 0x5905E8u;
    SET_GPR_U32(ctx, 31, 0x5905F0u);
    ctx->pc = 0x5905ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5905E8u;
    // 0x5905ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB70u, 0x5905E8u, 0x5905F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5905F0u;
label_5905f0:
    // 0x5905f0: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x5905f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x5905f4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5905F4u;
    {
        const bool branch_taken_0x5905f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5905f4) {
            ctx->pc = 0x590638u;
            goto label_590638;
        }
    }
    ctx->pc = 0x5905FCu;
    // 0x5905fc: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x5905fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x590600: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x590600u;
    {
        const bool branch_taken_0x590600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x590604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590600u;
        // 0x590604: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590600) {
            ctx->pc = 0x590638u;
            goto label_590638;
        }
    }
    ctx->pc = 0x590608u;
    // 0x590608: 0xc162edc  jal         func_58BB70
    ctx->pc = 0x590608u;
    SET_GPR_U32(ctx, 31, 0x590610u);
    ctx->pc = 0x58BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB70u, 0x590608u, 0x590610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590610u;
label_590610:
    // 0x590610: 0x8e04023c  lw          $a0, 0x23C($s0)
    ctx->pc = 0x590610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
    // 0x590614: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x590614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x590618: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x590618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x59061c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x59061cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x590620: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x590620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x590624: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x590624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x590628: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x590628u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x59062c: 0x8e040248  lw          $a0, 0x248($s0)
    ctx->pc = 0x59062cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 584)));
    // 0x590630: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x590630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x590634: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x590634u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
label_590638:
    // 0x590638: 0x16a0ffc9  bnez        $s5, . + 4 + (-0x37 << 2)
    ctx->pc = 0x590638u;
    {
        const bool branch_taken_0x590638 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x59063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590638u;
        // 0x59063c: 0x8fa60048  lw          $a2, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590638) {
            ctx->pc = 0x590560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_590560;
        }
    }
    ctx->pc = 0x590640u;
    // 0x590640: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x590640u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x590644: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x590644u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x590648: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x590648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59064c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x59064cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x590650: 0x8847ffff  lwl         $a3, -0x1($v0)
    ctx->pc = 0x590650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4294967295); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x590654: 0x9847fffc  lwr         $a3, -0x4($v0)
    ctx->pc = 0x590654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4294967292); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x590658: 0xaba70013  swl         $a3, 0x13($sp)
    ctx->pc = 0x590658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x59065c: 0xbba70010  swr         $a3, 0x10($sp)
    ctx->pc = 0x59065cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x590660: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x590660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590664: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x590664u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x590668: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x590668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x59066c: 0xc164274  jal         func_5909D0
    ctx->pc = 0x59066Cu;
    SET_GPR_U32(ctx, 31, 0x590674u);
    ctx->pc = 0x590670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59066Cu;
    // 0x590670: 0xa3a20010  sb          $v0, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5909D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5909D0u, 0x59066Cu, 0x590674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590674u;
label_590674:
    // 0x590674: 0x8fb20054  lw          $s2, 0x54($sp)
    ctx->pc = 0x590674u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x590678: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x590678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x59067c: 0x1440ff90  bnez        $v0, . + 4 + (-0x70 << 2)
    ctx->pc = 0x59067Cu;
    {
        const bool branch_taken_0x59067c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x590680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59067Cu;
        // 0x590680: 0x8fa80040  lw          $t0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59067c) {
            ctx->pc = 0x5904C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5904c0;
        }
    }
    ctx->pc = 0x590684u;
    // 0x590684: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x590684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x590688: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x590688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x59068c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x59068cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x590690: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x590690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x590694: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x590694u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x590698: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x590698u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x59069c: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x59069cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5906a0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x5906a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5906a4: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x5906a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5906a8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x5906a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5906ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5906ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5906B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5906ACu;
        // 0x5906b0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5906ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5906B4u;
    // 0x5906b4: 0x0  nop
    ctx->pc = 0x5906b4u;
    // NOP
}

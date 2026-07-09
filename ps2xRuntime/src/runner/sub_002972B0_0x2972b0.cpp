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

// Function: sub_002972B0
// Address: 0x2972b0 - 0x297388
void sub_002972B0_0x2972b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002972B0_0x2972b0");
#endif

    switch (ctx->pc) {
        case 0x297310u: goto label_297310;
        case 0x29733cu: goto label_29733c;
        case 0x297370u: goto label_297370;
        default: break;
    }

    ctx->pc = 0x2972b0u;

    // 0x2972b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2972b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2972b4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2972b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2972b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2972b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2972bc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x2972bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2972c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2972c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2972c4: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x2972c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2972c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2972c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2972cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2972ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2972d0: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x2972d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x2972d4: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x2972d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2972d8: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x2972d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2972dc: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2972dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x2972e0: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x2972e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2972e4: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x2972e4u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x2972e8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2972e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2972ec: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2972ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2972f0: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x2972f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2972f4: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x2972f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2972f8: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x2972f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x2972fc: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x2972fcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x297300: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x297300u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x297304: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x297304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x297308: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x297308u;
    SET_GPR_U32(ctx, 31, 0x297310u);
    ctx->pc = 0x29730Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297308u;
    // 0x29730c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x297308u, 0x297310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297310u;
label_297310:
    // 0x297310: 0x9782fbb6  lhu         $v0, -0x44A($gp)
    ctx->pc = 0x297310u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966198)));
    // 0x297314: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x297314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x297318: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x297318u;
    {
        const bool branch_taken_0x297318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297318u;
        // 0x29731c: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297318) {
            ctx->pc = 0x297344u;
            goto label_297344;
        }
    }
    ctx->pc = 0x297320u;
    // 0x297320: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x297320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x297324: 0x24c65fd8  addiu       $a2, $a2, 0x5FD8
    ctx->pc = 0x297324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24536));
    // 0x297328: 0x24a597f0  addiu       $a1, $a1, -0x6810
    ctx->pc = 0x297328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940656));
    // 0x29732c: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x29732cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x297330: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297334: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297334u;
    SET_GPR_U32(ctx, 31, 0x29733Cu);
    ctx->pc = 0x297338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297334u;
    // 0x297338: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297334u, 0x29733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29733Cu;
label_29733c:
    // 0x29733c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x29733Cu;
    {
        const bool branch_taken_0x29733c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29733Cu;
        // 0x297340: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29733c) {
            ctx->pc = 0x297368u;
            goto label_297368;
        }
    }
    ctx->pc = 0x297344u;
label_297344:
    // 0x297344: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x297344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x297348: 0x24439810  addiu       $v1, $v0, -0x67F0
    ctx->pc = 0x297348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940688));
    // 0x29734c: 0xdc449810  ld          $a0, -0x67F0($v0)
    ctx->pc = 0x29734cu;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x169810u));
    // 0x297350: 0x9065000a  lbu         $a1, 0xA($v1)
    ctx->pc = 0x297350u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x16981Au));
    // 0x297354: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x297354u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x169818u));
    // 0x297358: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x297358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x29735c: 0xa7a20008  sh          $v0, 0x8($sp)
    ctx->pc = 0x29735cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x297360: 0xa3a5000a  sb          $a1, 0xA($sp)
    ctx->pc = 0x297360u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x297364: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x297364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_297368:
    // 0x297368: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x297368u;
    SET_GPR_U32(ctx, 31, 0x297370u);
    ctx->pc = 0x29736Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297368u;
    // 0x29736c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x297368u, 0x297370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297370u;
label_297370:
    // 0x297370: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x297370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x297374: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x297374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x297378: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x297378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29737c: 0x3e00008  jr          $ra
    ctx->pc = 0x29737Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x297380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29737Cu;
        // 0x297380: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29737Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x297384u;
    // 0x297384: 0x0  nop
    ctx->pc = 0x297384u;
    // NOP
}

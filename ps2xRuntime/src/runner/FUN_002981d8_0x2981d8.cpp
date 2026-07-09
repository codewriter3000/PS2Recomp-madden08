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

// Function: FUN_002981d8
// Address: 0x2981d8 - 0x2982d0
void FUN_002981d8_0x2981d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002981d8_0x2981d8");
#endif

    switch (ctx->pc) {
        case 0x298238u: goto label_298238;
        case 0x298258u: goto label_298258;
        case 0x298280u: goto label_298280;
        case 0x29829cu: goto label_29829c;
        case 0x2982bcu: goto label_2982bc;
        default: break;
    }

    ctx->pc = 0x2981d8u;

    // 0x2981d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2981d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2981dc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2981dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2981e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2981e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2981e4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x2981e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2981e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2981e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2981ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2981ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2981f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2981f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2981f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2981f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2981f8: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x2981f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x2981fc: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x2981fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x298200: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x298200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x298204: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x298204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x298208: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x298208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x29820c: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x29820cu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x298210: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x298210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298214: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x298214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298218: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x298218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29821c: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x29821cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298220: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x298220u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x298224: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x298224u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x298228: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x298228u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x29822c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x29822cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x298230: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x298230u;
    SET_GPR_U32(ctx, 31, 0x298238u);
    ctx->pc = 0x298234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298230u;
    // 0x298234: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x298230u, 0x298238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298238u;
label_298238:
    // 0x298238: 0x9782fbb6  lhu         $v0, -0x44A($gp)
    ctx->pc = 0x298238u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966198)));
    // 0x29823c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x29823cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x298240: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x298240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x298244: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x298244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x298248: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x298248u;
    {
        const bool branch_taken_0x298248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298248u;
        // 0x29824c: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298248) {
            ctx->pc = 0x2982A4u;
            goto label_2982a4;
        }
    }
    ctx->pc = 0x298250u;
    // 0x298250: 0xc0a61bc  jal         func_2986F0
    ctx->pc = 0x298250u;
    SET_GPR_U32(ctx, 31, 0x298258u);
    ctx->pc = 0x298254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298250u;
    // 0x298254: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2986F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2986F0u, 0x298250u, 0x298258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298258u;
label_298258:
    // 0x298258: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x298258u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x29825c: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x29825cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x298260: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x298260u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x298264: 0x24a59bf0  addiu       $a1, $a1, -0x6410
    ctx->pc = 0x298264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941680));
    // 0x298268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x298268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29826c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x29826cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x298270: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x298270u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x298274: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x298274u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298278: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x298278u;
    SET_GPR_U32(ctx, 31, 0x298280u);
    ctx->pc = 0x29827Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298278u;
    // 0x29827c: 0x27a90028  addiu       $t1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x298278u, 0x298280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298280u;
label_298280:
    // 0x298280: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x298280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x298284: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x298284u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x298288: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x298288u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x29828c: 0x24a58f58  addiu       $a1, $a1, -0x70A8
    ctx->pc = 0x29828cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938456));
    // 0x298290: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x298290u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x298294: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x298294u;
    SET_GPR_U32(ctx, 31, 0x29829Cu);
    ctx->pc = 0x298298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298294u;
    // 0x298298: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x298294u, 0x29829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29829Cu;
label_29829c:
    // 0x29829c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x29829Cu;
    {
        const bool branch_taken_0x29829c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2982A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29829Cu;
        // 0x2982a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29829c) {
            ctx->pc = 0x2982B4u;
            goto label_2982b4;
        }
    }
    ctx->pc = 0x2982A4u;
label_2982a4:
    // 0x2982a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2982a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2982a8: 0x9443d330  lhu         $v1, -0x2CD0($v0)
    ctx->pc = 0x2982a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90D330u));
    // 0x2982ac: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x2982acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2982b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2982b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2982b4:
    // 0x2982b4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2982B4u;
    SET_GPR_U32(ctx, 31, 0x2982BCu);
    ctx->pc = 0x2982B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2982B4u;
    // 0x2982b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2982B4u, 0x2982BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2982BCu;
label_2982bc:
    // 0x2982bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2982bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2982c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2982c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2982c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2982c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2982c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2982C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2982CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2982C8u;
        // 0x2982cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2982C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2982D0u;
}

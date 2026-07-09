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

// Function: FUN_0029a1f0
// Address: 0x29a1f0 - 0x29a380
void FUN_0029a1f0_0x29a1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029a1f0_0x29a1f0");
#endif

    switch (ctx->pc) {
        case 0x29a258u: goto label_29a258;
        case 0x29a26cu: goto label_29a26c;
        case 0x29a284u: goto label_29a284;
        case 0x29a2b0u: goto label_29a2b0;
        case 0x29a2ccu: goto label_29a2cc;
        case 0x29a31cu: goto label_29a31c;
        case 0x29a334u: goto label_29a334;
        case 0x29a344u: goto label_29a344;
        case 0x29a35cu: goto label_29a35c;
        case 0x29a368u: goto label_29a368;
        default: break;
    }

    ctx->pc = 0x29a1f0u;

    // 0x29a1f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x29a1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x29a1f4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29a1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29a1f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x29a1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x29a1fc: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x29a1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x29a200: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x29a200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x29a204: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x29a204u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29a208: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x29a208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x29a20c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x29a20cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a210: 0x2449a0f0  addiu       $t1, $v0, -0x5F10
    ctx->pc = 0x29a210u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942960));
    // 0x29a214: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x29a214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29a218: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x29a218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29a21c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x29a21cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x29a220: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x29a220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x29a224: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x29a224u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x16A0FCu));
    // 0x29a228: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x29a228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29a22c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x29a22cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29a230: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x29a230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29a234: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x29a234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29a238: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x29a238u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x29a23c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x29a23cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x16A0FDu));
    // 0x29a240: 0x8127000e  lb          $a3, 0xE($t1)
    ctx->pc = 0x29a240u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x16A0FEu));
    // 0x29a244: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x29a244u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x29a248: 0xa3a7000e  sb          $a3, 0xE($sp)
    ctx->pc = 0x29a248u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 14), (uint8_t)GPR_U32(ctx, 7));
    // 0x29a24c: 0x37a4000f  ori         $a0, $sp, 0xF
    ctx->pc = 0x29a24cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)15);
    // 0x29a250: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x29A250u;
    SET_GPR_U32(ctx, 31, 0x29A258u);
    ctx->pc = 0x29A254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A250u;
    // 0x29a254: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x29A250u, 0x29A258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A258u;
label_29a258:
    // 0x29a258: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x29a258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x29a25c: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x29A25Cu;
    {
        const bool branch_taken_0x29a25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A25Cu;
        // 0x29a260: 0x9782fcb4  lhu         $v0, -0x34C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a25c) {
            ctx->pc = 0x29A36Cu;
            goto label_29a36c;
        }
    }
    ctx->pc = 0x29A264u;
    // 0x29a264: 0xc0a6b80  jal         func_29AE00
    ctx->pc = 0x29A264u;
    SET_GPR_U32(ctx, 31, 0x29A26Cu);
    ctx->pc = 0x29A268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A264u;
    // 0x29a268: 0xa790fcbc  sh          $s0, -0x344($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294966460), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29AE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29AE00u, 0x29A264u, 0x29A26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A26Cu;
label_29a26c:
    // 0x29a26c: 0x9382fcc4  lbu         $v0, -0x33C($gp)
    ctx->pc = 0x29a26cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966468)));
    // 0x29a270: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x29A270u;
    {
        const bool branch_taken_0x29a270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A270u;
        // 0x29a274: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a270) {
            ctx->pc = 0x29A2D4u;
            goto label_29a2d4;
        }
    }
    ctx->pc = 0x29A278u;
    // 0x29a278: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x29a278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x29a27c: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x29A27Cu;
    SET_GPR_U32(ctx, 31, 0x29A284u);
    ctx->pc = 0x29A280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A27Cu;
    // 0x29a280: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x29A27Cu, 0x29A284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A284u;
label_29a284:
    // 0x29a284: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29A284u;
    {
        const bool branch_taken_0x29a284 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A284u;
        // 0x29a288: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a284) {
            ctx->pc = 0x29A29Cu;
            goto label_29a29c;
        }
    }
    ctx->pc = 0x29A28Cu;
    // 0x29a28c: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x29A28Cu;
    {
        const bool branch_taken_0x29a28c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x29A290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A28Cu;
        // 0x29a290: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a28c) {
            ctx->pc = 0x29A2B8u;
            goto label_29a2b8;
        }
    }
    ctx->pc = 0x29A294u;
    // 0x29a294: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x29A294u;
    {
        const bool branch_taken_0x29a294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a294) {
            ctx->pc = 0x29A360u;
            goto label_29a360;
        }
    }
    ctx->pc = 0x29A29Cu;
label_29a29c:
    // 0x29a29c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x29a29cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29a2a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x29a2a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a2a4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x29a2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x29a2a8: 0xc19df94  jal         func_677E50
    ctx->pc = 0x29A2A8u;
    SET_GPR_U32(ctx, 31, 0x29A2B0u);
    ctx->pc = 0x29A2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A2A8u;
    // 0x29a2ac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677E50u, 0x29A2A8u, 0x29A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A2B0u;
label_29a2b0:
    // 0x29a2b0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x29A2B0u;
    {
        const bool branch_taken_0x29a2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A2B0u;
        // 0x29a2b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a2b0) {
            ctx->pc = 0x29A360u;
            goto label_29a360;
        }
    }
    ctx->pc = 0x29A2B8u;
label_29a2b8:
    // 0x29a2b8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x29a2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29a2bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x29a2bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a2c0: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x29a2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x29a2c4: 0xc19df94  jal         func_677E50
    ctx->pc = 0x29A2C4u;
    SET_GPR_U32(ctx, 31, 0x29A2CCu);
    ctx->pc = 0x29A2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A2C4u;
    // 0x29a2c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677E50u, 0x29A2C4u, 0x29A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A2CCu;
label_29a2cc:
    // 0x29a2cc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x29A2CCu;
    {
        const bool branch_taken_0x29a2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A2CCu;
        // 0x29a2d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a2cc) {
            ctx->pc = 0x29A360u;
            goto label_29a360;
        }
    }
    ctx->pc = 0x29A2D4u;
label_29a2d4:
    // 0x29a2d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29a2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29a2d8: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x29A2D8u;
    {
        const bool branch_taken_0x29a2d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x29A2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A2D8u;
        // 0x29a2dc: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a2d8) {
            ctx->pc = 0x29A310u;
            goto label_29a310;
        }
    }
    ctx->pc = 0x29A2E0u;
    // 0x29a2e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29A2E0u;
    {
        const bool branch_taken_0x29a2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A2E0u;
        // 0x29a2e4: 0x2a02000a  slti        $v0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a2e0) {
            ctx->pc = 0x29A2F8u;
            goto label_29a2f8;
        }
    }
    ctx->pc = 0x29A2E8u;
    // 0x29a2e8: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29A2E8u;
    {
        const bool branch_taken_0x29a2e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A2E8u;
        // 0x29a2ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a2e8) {
            ctx->pc = 0x29A308u;
            goto label_29a308;
        }
    }
    ctx->pc = 0x29A2F0u;
    // 0x29a2f0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x29A2F0u;
    {
        const bool branch_taken_0x29a2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a2f0) {
            ctx->pc = 0x29A360u;
            goto label_29a360;
        }
    }
    ctx->pc = 0x29A2F8u;
label_29a2f8:
    // 0x29a2f8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x29A2F8u;
    {
        const bool branch_taken_0x29a2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A2F8u;
        // 0x29a2fc: 0x2604fffe  addiu       $a0, $s0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a2f8) {
            ctx->pc = 0x29A35Cu;
            goto label_29a35c;
        }
    }
    ctx->pc = 0x29A300u;
    // 0x29a300: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x29A300u;
    {
        const bool branch_taken_0x29a300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a300) {
            ctx->pc = 0x29A33Cu;
            goto label_29a33c;
        }
    }
    ctx->pc = 0x29A308u;
label_29a308:
    // 0x29a308: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29A308u;
    {
        const bool branch_taken_0x29a308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A308u;
        // 0x29a30c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a308) {
            ctx->pc = 0x29A314u;
            goto label_29a314;
        }
    }
    ctx->pc = 0x29A310u;
label_29a310:
    // 0x29a310: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x29a310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29a314:
    // 0x29a314: 0xc194668  jal         func_6519A0
    ctx->pc = 0x29A314u;
    SET_GPR_U32(ctx, 31, 0x29A31Cu);
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x29A314u, 0x29A31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A31Cu;
label_29a31c:
    // 0x29a31c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29a31cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29a320: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29a320u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a324: 0x24a5a100  addiu       $a1, $a1, -0x5F00
    ctx->pc = 0x29a324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942976));
    // 0x29a328: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29a328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a32c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29A32Cu;
    SET_GPR_U32(ctx, 31, 0x29A334u);
    ctx->pc = 0x29A330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A32Cu;
    // 0x29a330: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29A32Cu, 0x29A334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A334u;
label_29a334:
    // 0x29a334: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x29A334u;
    {
        const bool branch_taken_0x29a334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A334u;
        // 0x29a338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a334) {
            ctx->pc = 0x29A360u;
            goto label_29a360;
        }
    }
    ctx->pc = 0x29A33Cu;
label_29a33c:
    // 0x29a33c: 0xc1946c4  jal         func_651B10
    ctx->pc = 0x29A33Cu;
    SET_GPR_U32(ctx, 31, 0x29A344u);
    ctx->pc = 0x29A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A33Cu;
    // 0x29a340: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x29A33Cu, 0x29A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A344u;
label_29a344:
    // 0x29a344: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29a344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29a348: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29a348u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a34c: 0x24a5a138  addiu       $a1, $a1, -0x5EC8
    ctx->pc = 0x29a34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943032));
    // 0x29a350: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29a350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a354: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29A354u;
    SET_GPR_U32(ctx, 31, 0x29A35Cu);
    ctx->pc = 0x29A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A354u;
    // 0x29a358: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29A354u, 0x29A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A35Cu;
label_29a35c:
    // 0x29a35c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29a35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_29a360:
    // 0x29a360: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x29A360u;
    SET_GPR_U32(ctx, 31, 0x29A368u);
    ctx->pc = 0x29A364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A360u;
    // 0x29a364: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x29A360u, 0x29A368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A368u;
label_29a368:
    // 0x29a368: 0x9782fcb4  lhu         $v0, -0x34C($gp)
    ctx->pc = 0x29a368u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966452)));
label_29a36c:
    // 0x29a36c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x29a36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29a370: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29a370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29a374: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x29a374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29a378: 0x3e00008  jr          $ra
    ctx->pc = 0x29A378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A378u;
        // 0x29a37c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A380u;
}

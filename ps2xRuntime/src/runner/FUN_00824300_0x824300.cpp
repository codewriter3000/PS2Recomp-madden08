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

// Function: FUN_00824300
// Address: 0x824300 - 0x824508
void FUN_00824300_0x824300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00824300_0x824300");
#endif

    switch (ctx->pc) {
        case 0x824338u: goto label_824338;
        case 0x824348u: goto label_824348;
        case 0x824394u: goto label_824394;
        case 0x8243f8u: goto label_8243f8;
        case 0x824488u: goto label_824488;
        case 0x8244c4u: goto label_8244c4;
        default: break;
    }

    ctx->pc = 0x824300u;

    // 0x824300: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x824300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x824304: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x824304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x824308: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x824308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x82430c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x82430cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824310: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x824310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x824314: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x824314u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824318: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x824318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x82431c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x82431cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824320: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x824320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x824324: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x824324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824328: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x824328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x82432c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x82432cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x824330: 0xc208fda  jal         func_823F68
    ctx->pc = 0x824330u;
    SET_GPR_U32(ctx, 31, 0x824338u);
    ctx->pc = 0x824334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824330u;
    // 0x824334: 0xffb20030  sd          $s2, 0x30($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823F68u, 0x824330u, 0x824338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824338u;
label_824338:
    // 0x824338: 0x4400069  bltz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x824338u;
    {
        const bool branch_taken_0x824338 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x82433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824338u;
        // 0x82433c: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824338) {
            ctx->pc = 0x8244E0u;
            goto label_8244e0;
        }
    }
    ctx->pc = 0x824340u;
    // 0x824340: 0xc20901a  jal         func_824068
    ctx->pc = 0x824340u;
    SET_GPR_U32(ctx, 31, 0x824348u);
    ctx->pc = 0x824068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824068u, 0x824340u, 0x824348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824348u;
label_824348:
    // 0x824348: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x824348u;
    {
        const bool branch_taken_0x824348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824348u;
        // 0x82434c: 0x3c140097  lui         $s4, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824348) {
            ctx->pc = 0x82435Cu;
            goto label_82435c;
        }
    }
    ctx->pc = 0x824350u;
    // 0x824350: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x824350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x824354: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x824354u;
    {
        const bool branch_taken_0x824354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x824358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824354u;
        // 0x824358: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x824354) {
            ctx->pc = 0x8244E0u;
            goto label_8244e0;
        }
    }
    ctx->pc = 0x82435Cu;
label_82435c:
    // 0x82435c: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x82435cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824360: 0x26929200  addiu       $s2, $s4, -0x6E00
    ctx->pc = 0x824360u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4294939136));
    // 0x824364: 0x1200004a  beqz        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x824364u;
    {
        const bool branch_taken_0x824364 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x824368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824364u;
        // 0x824368: 0xae939200  sw          $s3, -0x6E00($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4294939136), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824364) {
            ctx->pc = 0x824490u;
            goto label_824490;
        }
    }
    ctx->pc = 0x82436Cu;
    // 0x82436c: 0x2a2200fd  slti        $v0, $s1, 0xFD
    ctx->pc = 0x82436cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)253) ? 1 : 0);
    // 0x824370: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x824370u;
    {
        const bool branch_taken_0x824370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x824374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824370u;
        // 0x824374: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824370) {
            ctx->pc = 0x82447Cu;
            goto label_82447c;
        }
    }
    ctx->pc = 0x824378u;
    // 0x824378: 0x26440104  addiu       $a0, $s2, 0x104
    ctx->pc = 0x824378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    // 0x82437c: 0x2041025  or          $v0, $s0, $a0
    ctx->pc = 0x82437cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x824380: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x824380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x824384: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x824384u;
    {
        const bool branch_taken_0x824384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x824388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824384u;
        // 0x824388: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824384) {
            ctx->pc = 0x8243F0u;
            goto label_8243f0;
        }
    }
    ctx->pc = 0x82438Cu;
    // 0x82438c: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x82438cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x824390: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x824390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_824394:
    // 0x824394: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x824394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x824398: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x824398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x82439c: 0x68e6000f  ldl         $a2, 0xF($a3)
    ctx->pc = 0x82439cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x8243a0: 0x6ce60008  ldr         $a2, 0x8($a3)
    ctx->pc = 0x8243a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x8243a4: 0x68e80017  ldl         $t0, 0x17($a3)
    ctx->pc = 0x8243a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x8243a8: 0x6ce80010  ldr         $t0, 0x10($a3)
    ctx->pc = 0x8243a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x8243ac: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x8243acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x8243b0: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x8243b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x8243b4: 0xb0830007  sdl         $v1, 0x7($a0)
    ctx->pc = 0x8243b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8243b8: 0xb4830000  sdr         $v1, 0x0($a0)
    ctx->pc = 0x8243b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8243bc: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x8243bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8243c0: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x8243c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8243c4: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x8243c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8243c8: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x8243c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8243cc: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x8243ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8243d0: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x8243d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8243d4: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x8243d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x8243d8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x8243d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x8243dc: 0x0  nop
    ctx->pc = 0x8243dcu;
    // NOP
    // 0x8243e0: 0x14e2ffec  bne         $a3, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x8243E0u;
    {
        const bool branch_taken_0x8243e0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x8243e0) {
            ctx->pc = 0x824394u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_824394;
        }
    }
    ctx->pc = 0x8243E8u;
    // 0x8243e8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x8243E8u;
    {
        const bool branch_taken_0x8243e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8243e8) {
            ctx->pc = 0x82442Cu;
            goto label_82442c;
        }
    }
    ctx->pc = 0x8243F0u;
label_8243f0:
    // 0x8243f0: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x8243f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x8243f4: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x8243f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_8243f8:
    // 0x8243f8: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x8243f8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8243fc: 0xdce30008  ld          $v1, 0x8($a3)
    ctx->pc = 0x8243fcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x824400: 0xdce60010  ld          $a2, 0x10($a3)
    ctx->pc = 0x824400u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x824404: 0xdce80018  ld          $t0, 0x18($a3)
    ctx->pc = 0x824404u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x824408: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x824408u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x82440c: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x82440cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
    // 0x824410: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x824410u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x824414: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x824414u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x824418: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x824418u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x82441c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x82441cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x824420: 0x0  nop
    ctx->pc = 0x824420u;
    // NOP
    // 0x824424: 0x14e2fff4  bne         $a3, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x824424u;
    {
        const bool branch_taken_0x824424 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x824424) {
            ctx->pc = 0x8243F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8243f8;
        }
    }
    ctx->pc = 0x82442Cu;
label_82442c:
    // 0x82442c: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x82442cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x824430: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x824430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x824434: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x824434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x824438: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x824438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x82443c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x82443cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x824440: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x824440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x824444: 0x88e8001b  lwl         $t0, 0x1B($a3)
    ctx->pc = 0x824444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x824448: 0x98e80018  lwr         $t0, 0x18($a3)
    ctx->pc = 0x824448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x82444c: 0xb0890007  sdl         $t1, 0x7($a0)
    ctx->pc = 0x82444cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x824450: 0xb4890000  sdr         $t1, 0x0($a0)
    ctx->pc = 0x824450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x824454: 0xb08a000f  sdl         $t2, 0xF($a0)
    ctx->pc = 0x824454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x824458: 0xb48a0008  sdr         $t2, 0x8($a0)
    ctx->pc = 0x824458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x82445c: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x82445cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x824460: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x824460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x824464: 0xa888001b  swl         $t0, 0x1B($a0)
    ctx->pc = 0x824464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x824468: 0x26a39200  addiu       $v1, $s5, -0x6E00
    ctx->pc = 0x824468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294939136));
    // 0x82446c: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x82446cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x824470: 0xb8880018  swr         $t0, 0x18($a0)
    ctx->pc = 0x824470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x824474: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x824474u;
    {
        const bool branch_taken_0x824474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x824478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824474u;
        // 0x824478: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824474) {
            ctx->pc = 0x824498u;
            goto label_824498;
        }
    }
    ctx->pc = 0x82447Cu;
label_82447c:
    // 0x82447c: 0x26440104  addiu       $a0, $s2, 0x104
    ctx->pc = 0x82447cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    // 0x824480: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x824480u;
    SET_GPR_U32(ctx, 31, 0x824488u);
    ctx->pc = 0x824484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824480u;
    // 0x824484: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x824480u, 0x824488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824488u;
label_824488:
    // 0x824488: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x824488u;
    {
        const bool branch_taken_0x824488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824488u;
        // 0x82448c: 0xae510004  sw          $s1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824488) {
            ctx->pc = 0x824494u;
            goto label_824494;
        }
    }
    ctx->pc = 0x824490u;
label_824490:
    // 0x824490: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x824490u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_824494:
    // 0x824494: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x824494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_824498:
    // 0x824498: 0x26b09200  addiu       $s0, $s5, -0x6E00
    ctx->pc = 0x824498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294939136));
    // 0x82449c: 0x24a49400  addiu       $a0, $a1, -0x6C00
    ctx->pc = 0x82449cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939648));
    // 0x8244a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x8244a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x8244a4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x8244a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x8244a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8244a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8244ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x8244acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8244b0: 0x24080200  addiu       $t0, $zero, 0x200
    ctx->pc = 0x8244b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x8244b4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x8244b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8244b8: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x8244b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8244bc: 0xc208794  jal         func_821E50
    ctx->pc = 0x8244BCu;
    SET_GPR_U32(ctx, 31, 0x8244C4u);
    ctx->pc = 0x8244C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8244BCu;
    // 0x8244c0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x8244BCu, 0x8244C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8244C4u;
label_8244c4:
    // 0x8244c4: 0x4430004  bgezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8244C4u;
    {
        const bool branch_taken_0x8244c4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x8244c4) {
            ctx->pc = 0x8244C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8244C4u;
            // 0x8244c8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8244D8u;
            goto label_8244d8;
        }
    }
    ctx->pc = 0x8244CCu;
    // 0x8244cc: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x8244ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x8244d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8244D0u;
    {
        const bool branch_taken_0x8244d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8244D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8244D0u;
        // 0x8244d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8244d0) {
            ctx->pc = 0x8244E0u;
            goto label_8244e0;
        }
    }
    ctx->pc = 0x8244D8u;
label_8244d8:
    // 0x8244d8: 0x8e829200  lw          $v0, -0x6E00($s4)
    ctx->pc = 0x8244d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294939136)));
    // 0x8244dc: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x8244dcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
label_8244e0:
    // 0x8244e0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x8244e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8244e4: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x8244e4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8244e8: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x8244e8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8244ec: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x8244ecu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8244f0: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x8244f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8244f4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8244f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8244f8: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8244f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8244fc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8244fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x824500: 0x3e00008  jr          $ra
    ctx->pc = 0x824500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824500u;
        // 0x824504: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824508u;
}

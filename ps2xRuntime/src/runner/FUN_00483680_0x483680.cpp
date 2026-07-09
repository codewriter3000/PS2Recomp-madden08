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

// Function: FUN_00483680
// Address: 0x483680 - 0x483788
void FUN_00483680_0x483680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00483680_0x483680");
#endif

    switch (ctx->pc) {
        case 0x483694u: goto label_483694;
        case 0x4836d0u: goto label_4836d0;
        case 0x48376cu: goto label_48376c;
        case 0x483774u: goto label_483774;
        default: break;
    }

    ctx->pc = 0x483680u;

    // 0x483680: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x483680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x483684: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x483684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x483688: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x483688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x48368c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x48368Cu;
    SET_GPR_U32(ctx, 31, 0x483694u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x48368Cu, 0x483694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483694u;
label_483694:
    // 0x483694: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x483694u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483698: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x483698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x48369c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x48369Cu;
    {
        const bool branch_taken_0x48369c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4836A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48369Cu;
        // 0x4836a0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48369c) {
            ctx->pc = 0x4836C4u;
            goto label_4836c4;
        }
    }
    ctx->pc = 0x4836A4u;
    // 0x4836a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4836a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4836a8: 0x24429130  addiu       $v0, $v0, -0x6ED0
    ctx->pc = 0x4836a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938928));
    // 0x4836ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4836acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4836b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4836b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4836b4: 0x800008  jr          $a0
    ctx->pc = 0x4836B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4836BCu: goto label_4836bc;
            case 0x4836C4u: goto label_4836c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4836B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4836BCu;
label_4836bc:
    // 0x4836bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4836BCu;
    {
        const bool branch_taken_0x4836bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4836C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4836BCu;
        // 0x4836c0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4836bc) {
            ctx->pc = 0x4836C8u;
            goto label_4836c8;
        }
    }
    ctx->pc = 0x4836C4u;
label_4836c4:
    // 0x4836c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4836c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4836c8:
    // 0x4836c8: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x4836C8u;
    SET_GPR_U32(ctx, 31, 0x4836D0u);
    ctx->pc = 0x4836CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4836C8u;
    // 0x4836cc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x4836C8u, 0x4836D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4836D0u;
label_4836d0:
    // 0x4836d0: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x4836d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4836d4: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x4836d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4836d8: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x4836d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x4836dc: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x4836dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x4836e0: 0x68450017  ldl         $a1, 0x17($v0)
    ctx->pc = 0x4836e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x4836e4: 0x6c450010  ldr         $a1, 0x10($v0)
    ctx->pc = 0x4836e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x4836e8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x4836e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4836ec: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x4836ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4836f0: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x4836f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4836f4: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x4836f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4836f8: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x4836f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4836fc: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4836FCu;
    {
        const bool branch_taken_0x4836fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x483700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4836FCu;
        // 0x483700: 0xb7a50010  sdr         $a1, 0x10($sp) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4836fc) {
            ctx->pc = 0x483724u;
            goto label_483724;
        }
    }
    ctx->pc = 0x483704u;
    // 0x483704: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x483704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x483708: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x483708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x48370c: 0x3c040047  lui         $a0, 0x47
    ctx->pc = 0x48370cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)71 << 16));
    // 0x483710: 0x34423600  ori         $v0, $v0, 0x3600
    ctx->pc = 0x483710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13824);
    // 0x483714: 0x24670000  addiu       $a3, $v1, 0x0
    ctx->pc = 0x483714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 0));
    // 0x483718: 0x2485a480  addiu       $a1, $a0, -0x5B80
    ctx->pc = 0x483718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943872));
    // 0x48371c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x48371Cu;
    {
        const bool branch_taken_0x48371c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x483720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48371Cu;
        // 0x483720: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48371c) {
            ctx->pc = 0x483740u;
            goto label_483740;
        }
    }
    ctx->pc = 0x483724u;
label_483724:
    // 0x483724: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x483724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x483728: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x483728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x48372c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x48372cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x483730: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x483730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x483734: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x483734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x483738: 0x24872c80  addiu       $a3, $a0, 0x2C80
    ctx->pc = 0x483738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 11392));
    // 0x48373c: 0x24651f00  addiu       $a1, $v1, 0x1F00
    ctx->pc = 0x48373cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 7936));
label_483740:
    // 0x483740: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x483740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x483744: 0xa72023  subu        $a0, $a1, $a3
    ctx->pc = 0x483744u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x483748: 0x24420800  addiu       $v0, $v0, 0x800
    ctx->pc = 0x483748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x48374c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x48374cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x483750: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x483750u;
    {
        const bool branch_taken_0x483750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x483754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483750u;
        // 0x483754: 0x2482f800  addiu       $v0, $a0, -0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483750) {
            ctx->pc = 0x48375Cu;
            goto label_48375c;
        }
    }
    ctx->pc = 0x483758u;
    // 0x483758: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x483758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_48375c:
    // 0x48375c: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x48375cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x483760: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x483760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483764: 0xc1d3b46  jal         func_74ED18
    ctx->pc = 0x483764u;
    SET_GPR_U32(ctx, 31, 0x48376Cu);
    ctx->pc = 0x483768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483764u;
    // 0x483768: 0xafa7000c  sw          $a3, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74ED18u, 0x483764u, 0x48376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48376Cu;
label_48376c:
    // 0x48376c: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x48376Cu;
    SET_GPR_U32(ctx, 31, 0x483774u);
    ctx->pc = 0x483770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48376Cu;
    // 0x483770: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x48376Cu, 0x483774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483774u;
label_483774:
    // 0x483774: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x483774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x483778: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48377c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x48377cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x483780: 0x3e00008  jr          $ra
    ctx->pc = 0x483780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483780u;
        // 0x483784: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483788u;
}

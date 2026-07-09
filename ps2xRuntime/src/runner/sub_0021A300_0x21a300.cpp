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

// Function: sub_0021A300
// Address: 0x21a300 - 0x21a480
void sub_0021A300_0x21a300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A300_0x21a300");
#endif

    switch (ctx->pc) {
        case 0x21a384u: goto label_21a384;
        case 0x21a3c4u: goto label_21a3c4;
        case 0x21a3f4u: goto label_21a3f4;
        case 0x21a410u: goto label_21a410;
        case 0x21a444u: goto label_21a444;
        case 0x21a468u: goto label_21a468;
        default: break;
    }

    ctx->pc = 0x21a300u;

    // 0x21a300: 0x14800014  bnez        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x21A300u;
    {
        const bool branch_taken_0x21a300 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A300u;
        // 0x21a304: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a300) {
            ctx->pc = 0x21A354u;
            goto label_21a354;
        }
    }
    ctx->pc = 0x21A308u;
    // 0x21a308: 0x244746c0  addiu       $a3, $v0, 0x46C0
    ctx->pc = 0x21a308u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 18112));
    // 0x21a30c: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x21a30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x21a310: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x21a310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x21a314: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x21a314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x21a318: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x21a318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x21a31c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x21a31cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x21a320: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x21a320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x21a324: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x21a324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21a328: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x21a328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21a32c: 0xb0a4000f  sdl         $a0, 0xF($a1)
    ctx->pc = 0x21a32cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21a330: 0xb4a40008  sdr         $a0, 0x8($a1)
    ctx->pc = 0x21a330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21a334: 0xb0a60017  sdl         $a2, 0x17($a1)
    ctx->pc = 0x21a334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21a338: 0xb4a60010  sdr         $a2, 0x10($a1)
    ctx->pc = 0x21a338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21a33c: 0x68e3001f  ldl         $v1, 0x1F($a3)
    ctx->pc = 0x21a33cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x21a340: 0x6ce30018  ldr         $v1, 0x18($a3)
    ctx->pc = 0x21a340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x21a344: 0x8ce40020  lw          $a0, 0x20($a3)
    ctx->pc = 0x21a344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x21a348: 0xb0a3001f  sdl         $v1, 0x1F($a1)
    ctx->pc = 0x21a348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21a34c: 0xb4a30018  sdr         $v1, 0x18($a1)
    ctx->pc = 0x21a34cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21a350: 0xaca40020  sw          $a0, 0x20($a1)
    ctx->pc = 0x21a350u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 4));
label_21a354:
    // 0x21a354: 0x3e00008  jr          $ra
    ctx->pc = 0x21A354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A35Cu;
    // 0x21a35c: 0x0  nop
    ctx->pc = 0x21a35cu;
    // NOP
    // 0x21a360: 0x3e00008  jr          $ra
    ctx->pc = 0x21A360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A360u;
        // 0x21a364: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A368u;
    // 0x21a368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a36c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a36cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a370: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a374: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a378: 0x24a5f148  addiu       $a1, $a1, -0xEB8
    ctx->pc = 0x21a378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963528));
    // 0x21a37c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A37Cu;
    SET_GPR_U32(ctx, 31, 0x21A384u);
    ctx->pc = 0x21A380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A37Cu;
    // 0x21a380: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A37Cu, 0x21A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A384u;
label_21a384:
    // 0x21a384: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21a384u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a388: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21A388u;
    {
        const bool branch_taken_0x21a388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A388u;
        // 0x21a38c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a388) {
            ctx->pc = 0x21A3CCu;
            goto label_21a3cc;
        }
    }
    ctx->pc = 0x21A390u;
    // 0x21a390: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21a390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a394: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A394u;
    {
        const bool branch_taken_0x21a394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A394u;
        // 0x21a398: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a394) {
            ctx->pc = 0x21A3A4u;
            goto label_21a3a4;
        }
    }
    ctx->pc = 0x21A39Cu;
    // 0x21a39c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21A39Cu;
    {
        const bool branch_taken_0x21a39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A39Cu;
        // 0x21a3a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a39c) {
            ctx->pc = 0x21A3BCu;
            goto label_21a3bc;
        }
    }
    ctx->pc = 0x21A3A4u;
label_21a3a4:
    // 0x21a3a4: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x21a3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x21a3a8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x21a3a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x21a3ac: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21A3ACu;
    {
        const bool branch_taken_0x21a3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x21A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3ACu;
        // 0x21a3b0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a3ac) {
            ctx->pc = 0x21A3CCu;
            goto label_21a3cc;
        }
    }
    ctx->pc = 0x21A3B4u;
    // 0x21a3b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21a3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a3b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21a3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21a3bc:
    // 0x21a3bc: 0xc1906dc  jal         func_641B70
    ctx->pc = 0x21A3BCu;
    SET_GPR_U32(ctx, 31, 0x21A3C4u);
    ctx->pc = 0x21A3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A3BCu;
    // 0x21a3c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x641B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641B70u, 0x21A3BCu, 0x21A3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A3C4u;
label_21a3c4:
    // 0x21a3c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21a3c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a3c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21a3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21a3cc:
    // 0x21a3cc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x21a3ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x21A3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3D0u;
        // 0x21a3d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A3D8u;
    // 0x21a3d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a3dc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x21a3dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21a3e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a3e4: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A3E4u;
    {
        const bool branch_taken_0x21a3e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3E4u;
        // 0x21a3e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a3e4) {
            ctx->pc = 0x21A3F4u;
            goto label_21a3f4;
        }
    }
    ctx->pc = 0x21A3ECu;
    // 0x21a3ec: 0xc19976a  jal         func_665DA8
    ctx->pc = 0x21A3ECu;
    SET_GPR_U32(ctx, 31, 0x21A3F4u);
    ctx->pc = 0x665DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665DA8u, 0x21A3ECu, 0x21A3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A3F4u;
label_21a3f4:
    // 0x21a3f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x21A3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3F8u;
        // 0x21a3fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A400u;
    // 0x21a400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a408: 0xc1997dc  jal         func_665F70
    ctx->pc = 0x21A408u;
    SET_GPR_U32(ctx, 31, 0x21A410u);
    ctx->pc = 0x665F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665F70u, 0x21A408u, 0x21A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A410u;
label_21a410:
    // 0x21a410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a414: 0x3e00008  jr          $ra
    ctx->pc = 0x21A414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A414u;
        // 0x21a418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A41Cu;
    // 0x21a41c: 0x0  nop
    ctx->pc = 0x21a41cu;
    // NOP
    // 0x21a420: 0x3e00008  jr          $ra
    ctx->pc = 0x21A420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A420u;
        // 0x21a424: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A428u;
    // 0x21a428: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a42c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a42cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a430: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a438: 0x24a5f170  addiu       $a1, $a1, -0xE90
    ctx->pc = 0x21a438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963568));
    // 0x21a43c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A43Cu;
    SET_GPR_U32(ctx, 31, 0x21A444u);
    ctx->pc = 0x21A440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A43Cu;
    // 0x21a440: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A43Cu, 0x21A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A444u;
label_21a444:
    // 0x21a444: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21a444u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a448: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21A448u;
    {
        const bool branch_taken_0x21a448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A448u;
        // 0x21a44c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a448) {
            ctx->pc = 0x21A470u;
            goto label_21a470;
        }
    }
    ctx->pc = 0x21A450u;
    // 0x21a450: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21a450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a454: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x21a454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x21a458: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21A458u;
    {
        const bool branch_taken_0x21a458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A458u;
        // 0x21a45c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a458) {
            ctx->pc = 0x21A474u;
            goto label_21a474;
        }
    }
    ctx->pc = 0x21A460u;
    // 0x21a460: 0xc199b60  jal         func_666D80
    ctx->pc = 0x21A460u;
    SET_GPR_U32(ctx, 31, 0x21A468u);
    ctx->pc = 0x666D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666D80u, 0x21A460u, 0x21A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A468u;
label_21a468:
    // 0x21a468: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21a468u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a46c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21a46cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21a470:
    // 0x21a470: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x21a470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_21a474:
    // 0x21a474: 0x3e00008  jr          $ra
    ctx->pc = 0x21A474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A474u;
        // 0x21a478: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A47Cu;
    // 0x21a47c: 0x0  nop
    ctx->pc = 0x21a47cu;
    // NOP
}

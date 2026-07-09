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

// Function: sub_007B83B0
// Address: 0x7b83b0 - 0x7b8680
void sub_007B83B0_0x7b83b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B83B0_0x7b83b0");
#endif

    switch (ctx->pc) {
        case 0x7b83c8u: goto label_7b83c8;
        case 0x7b8400u: goto label_7b8400;
        case 0x7b8440u: goto label_7b8440;
        case 0x7b8470u: goto label_7b8470;
        case 0x7b84d0u: goto label_7b84d0;
        case 0x7b852cu: goto label_7b852c;
        case 0x7b8580u: goto label_7b8580;
        case 0x7b85d8u: goto label_7b85d8;
        case 0x7b862cu: goto label_7b862c;
        default: break;
    }

    ctx->pc = 0x7b83b0u;

    // 0x7b83b0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b83b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b83b4: 0x3c04feed  lui         $a0, 0xFEED
    ctx->pc = 0x7b83b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65261 << 16));
    // 0x7b83b8: 0x24424980  addiu       $v0, $v0, 0x4980
    ctx->pc = 0x7b83b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18816));
    // 0x7b83bc: 0x3484f00d  ori         $a0, $a0, 0xF00D
    ctx->pc = 0x7b83bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)61453);
    // 0x7b83c0: 0x24421ffc  addiu       $v0, $v0, 0x1FFC
    ctx->pc = 0x7b83c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8188));
    // 0x7b83c4: 0x240307ff  addiu       $v1, $zero, 0x7FF
    ctx->pc = 0x7b83c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_7b83c8:
    // 0x7b83c8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7b83c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x7b83cc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7b83ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7b83d0: 0x0  nop
    ctx->pc = 0x7b83d0u;
    // NOP
    // 0x7b83d4: 0x0  nop
    ctx->pc = 0x7b83d4u;
    // NOP
    // 0x7b83d8: 0x0  nop
    ctx->pc = 0x7b83d8u;
    // NOP
    // 0x7b83dc: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B83DCu;
    {
        const bool branch_taken_0x7b83dc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7B83E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B83DCu;
        // 0x7b83e0: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b83dc) {
            ctx->pc = 0x7B83C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b83c8;
        }
    }
    ctx->pc = 0x7B83E4u;
    // 0x7b83e4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b83e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b83e8: 0x3c04feed  lui         $a0, 0xFEED
    ctx->pc = 0x7b83e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65261 << 16));
    // 0x7b83ec: 0x24426980  addiu       $v0, $v0, 0x6980
    ctx->pc = 0x7b83ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27008));
    // 0x7b83f0: 0x3484f00d  ori         $a0, $a0, 0xF00D
    ctx->pc = 0x7b83f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)61453);
    // 0x7b83f4: 0x24420ffc  addiu       $v0, $v0, 0xFFC
    ctx->pc = 0x7b83f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4092));
    // 0x7b83f8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x7b83f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x7b83fc: 0x0  nop
    ctx->pc = 0x7b83fcu;
    // NOP
label_7b8400:
    // 0x7b8400: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7b8400u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x7b8404: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7b8404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7b8408: 0x0  nop
    ctx->pc = 0x7b8408u;
    // NOP
    // 0x7b840c: 0x0  nop
    ctx->pc = 0x7b840cu;
    // NOP
    // 0x7b8410: 0x0  nop
    ctx->pc = 0x7b8410u;
    // NOP
    // 0x7b8414: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B8414u;
    {
        const bool branch_taken_0x7b8414 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7B8418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8414u;
        // 0x7b8418: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8414) {
            ctx->pc = 0x7B8400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8400;
        }
    }
    ctx->pc = 0x7B841Cu;
    // 0x7b841c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B841Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B841Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8424u;
    // 0x7b8424: 0x0  nop
    ctx->pc = 0x7b8424u;
    // NOP
    // 0x7b8428: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7b8428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b842c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b842cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b8430: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7b8430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b8434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b8438: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x7B8438u;
    SET_GPR_U32(ctx, 31, 0x7B8440u);
    ctx->pc = 0x7B843Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8438u;
    // 0x7b843c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7B8438u, 0x7B8440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8440u;
label_7b8440:
    // 0x7b8440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b8440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b8444: 0x3e00008  jr          $ra
    ctx->pc = 0x7B8444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8444u;
        // 0x7b8448: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B844Cu;
    // 0x7b844c: 0x0  nop
    ctx->pc = 0x7b844cu;
    // NOP
    // 0x7b8450: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7b8450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7b8454: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7b8454u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8458: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x7b8458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x7b845c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7B845Cu;
    {
        const bool branch_taken_0x7b845c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B845Cu;
        // 0x7b8460: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b845c) {
            ctx->pc = 0x7B84C4u;
            goto label_7b84c4;
        }
    }
    ctx->pc = 0x7B8464u;
    // 0x7b8464: 0x24820040  addiu       $v0, $a0, 0x40
    ctx->pc = 0x7b8464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x7b8468: 0x24a80040  addiu       $t0, $a1, 0x40
    ctx->pc = 0x7b8468u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x7b846c: 0x27a90040  addiu       $t1, $sp, 0x40
    ctx->pc = 0x7b846cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_7b8470:
    // 0x7b8470: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x7b8470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7b8474: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x7b8474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7b8478: 0x686a000f  ldl         $t2, 0xF($v1)
    ctx->pc = 0x7b8478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x7b847c: 0x6c6a0008  ldr         $t2, 0x8($v1)
    ctx->pc = 0x7b847cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x7b8480: 0x686b0017  ldl         $t3, 0x17($v1)
    ctx->pc = 0x7b8480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x7b8484: 0x6c6b0010  ldr         $t3, 0x10($v1)
    ctx->pc = 0x7b8484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x7b8488: 0x686c001f  ldl         $t4, 0x1F($v1)
    ctx->pc = 0x7b8488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x7b848c: 0x6c6c0018  ldr         $t4, 0x18($v1)
    ctx->pc = 0x7b848cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x7b8490: 0xb0e60007  sdl         $a2, 0x7($a3)
    ctx->pc = 0x7b8490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8494: 0xb4e60000  sdr         $a2, 0x0($a3)
    ctx->pc = 0x7b8494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8498: 0xb0ea000f  sdl         $t2, 0xF($a3)
    ctx->pc = 0x7b8498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b849c: 0xb4ea0008  sdr         $t2, 0x8($a3)
    ctx->pc = 0x7b849cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b84a0: 0xb0eb0017  sdl         $t3, 0x17($a3)
    ctx->pc = 0x7b84a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b84a4: 0xb4eb0010  sdr         $t3, 0x10($a3)
    ctx->pc = 0x7b84a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b84a8: 0xb0ec001f  sdl         $t4, 0x1F($a3)
    ctx->pc = 0x7b84a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b84ac: 0xb4ec0018  sdr         $t4, 0x18($a3)
    ctx->pc = 0x7b84acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b84b0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7b84b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7b84b4: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7B84B4u;
    {
        const bool branch_taken_0x7b84b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B84B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B84B4u;
        // 0x7b84b8: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b84b4) {
            ctx->pc = 0x7B8470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8470;
        }
    }
    ctx->pc = 0x7B84BCu;
    // 0x7b84bc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7B84BCu;
    {
        const bool branch_taken_0x7b84bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B84C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B84BCu;
        // 0x7b84c0: 0xa41025  or          $v0, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b84bc) {
            ctx->pc = 0x7B8500u;
            goto label_7b8500;
        }
    }
    ctx->pc = 0x7B84C4u;
label_7b84c4:
    // 0x7b84c4: 0x24820040  addiu       $v0, $a0, 0x40
    ctx->pc = 0x7b84c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x7b84c8: 0x24a80040  addiu       $t0, $a1, 0x40
    ctx->pc = 0x7b84c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x7b84cc: 0x27a90040  addiu       $t1, $sp, 0x40
    ctx->pc = 0x7b84ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_7b84d0:
    // 0x7b84d0: 0xdc6d0000  ld          $t5, 0x0($v1)
    ctx->pc = 0x7b84d0u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b84d4: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x7b84d4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7b84d8: 0xdc6a0010  ld          $t2, 0x10($v1)
    ctx->pc = 0x7b84d8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7b84dc: 0xdc6b0018  ld          $t3, 0x18($v1)
    ctx->pc = 0x7b84dcu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7b84e0: 0xfced0000  sd          $t5, 0x0($a3)
    ctx->pc = 0x7b84e0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 13));
    // 0x7b84e4: 0xfce60008  sd          $a2, 0x8($a3)
    ctx->pc = 0x7b84e4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 6));
    // 0x7b84e8: 0xfcea0010  sd          $t2, 0x10($a3)
    ctx->pc = 0x7b84e8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 10));
    // 0x7b84ec: 0xfceb0018  sd          $t3, 0x18($a3)
    ctx->pc = 0x7b84ecu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 11));
    // 0x7b84f0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7b84f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7b84f4: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7B84F4u;
    {
        const bool branch_taken_0x7b84f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B84F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B84F4u;
        // 0x7b84f8: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b84f4) {
            ctx->pc = 0x7B84D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b84d0;
        }
    }
    ctx->pc = 0x7B84FCu;
    // 0x7b84fc: 0xa41025  or          $v0, $a1, $a0
    ctx->pc = 0x7b84fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_7b8500:
    // 0x7b8500: 0x686c0007  ldl         $t4, 0x7($v1)
    ctx->pc = 0x7b8500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x7b8504: 0x6c6c0000  ldr         $t4, 0x0($v1)
    ctx->pc = 0x7b8504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x7b8508: 0x686d000f  ldl         $t5, 0xF($v1)
    ctx->pc = 0x7b8508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x7b850c: 0x6c6d0008  ldr         $t5, 0x8($v1)
    ctx->pc = 0x7b850cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x7b8510: 0xb0ec0007  sdl         $t4, 0x7($a3)
    ctx->pc = 0x7b8510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8514: 0xb4ec0000  sdr         $t4, 0x0($a3)
    ctx->pc = 0x7b8514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8518: 0xb0ed000f  sdl         $t5, 0xF($a3)
    ctx->pc = 0x7b8518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b851c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7b851cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8520: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x7b8520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x7b8524: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7B8524u;
    {
        const bool branch_taken_0x7b8524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8524u;
        // 0x7b8528: 0xb4ed0008  sdr         $t5, 0x8($a3) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8524) {
            ctx->pc = 0x7B8580u;
            goto label_7b8580;
        }
    }
    ctx->pc = 0x7B852Cu;
label_7b852c:
    // 0x7b852c: 0x68cc0007  ldl         $t4, 0x7($a2)
    ctx->pc = 0x7b852cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x7b8530: 0x6ccc0000  ldr         $t4, 0x0($a2)
    ctx->pc = 0x7b8530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x7b8534: 0x68cd000f  ldl         $t5, 0xF($a2)
    ctx->pc = 0x7b8534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x7b8538: 0x6ccd0008  ldr         $t5, 0x8($a2)
    ctx->pc = 0x7b8538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x7b853c: 0x68c20017  ldl         $v0, 0x17($a2)
    ctx->pc = 0x7b853cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7b8540: 0x6cc20010  ldr         $v0, 0x10($a2)
    ctx->pc = 0x7b8540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7b8544: 0x68c3001f  ldl         $v1, 0x1F($a2)
    ctx->pc = 0x7b8544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7b8548: 0x6cc30018  ldr         $v1, 0x18($a2)
    ctx->pc = 0x7b8548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7b854c: 0xb08c0007  sdl         $t4, 0x7($a0)
    ctx->pc = 0x7b854cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8550: 0xb48c0000  sdr         $t4, 0x0($a0)
    ctx->pc = 0x7b8550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8554: 0xb08d000f  sdl         $t5, 0xF($a0)
    ctx->pc = 0x7b8554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8558: 0xb48d0008  sdr         $t5, 0x8($a0)
    ctx->pc = 0x7b8558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b855c: 0xb0820017  sdl         $v0, 0x17($a0)
    ctx->pc = 0x7b855cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8560: 0xb4820010  sdr         $v0, 0x10($a0)
    ctx->pc = 0x7b8560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8564: 0xb083001f  sdl         $v1, 0x1F($a0)
    ctx->pc = 0x7b8564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8568: 0xb4830018  sdr         $v1, 0x18($a0)
    ctx->pc = 0x7b8568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b856c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x7b856cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x7b8570: 0x14c8ffee  bne         $a2, $t0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7B8570u;
    {
        const bool branch_taken_0x7b8570 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        ctx->pc = 0x7B8574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8570u;
        // 0x7b8574: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8570) {
            ctx->pc = 0x7B852Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b852c;
        }
    }
    ctx->pc = 0x7B8578u;
    // 0x7b8578: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7B8578u;
    {
        const bool branch_taken_0x7b8578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8578) {
            ctx->pc = 0x7B85ACu;
            goto label_7b85ac;
        }
    }
    ctx->pc = 0x7B8580u;
label_7b8580:
    // 0x7b8580: 0xdcc70000  ld          $a3, 0x0($a2)
    ctx->pc = 0x7b8580u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7b8584: 0xdcca0008  ld          $t2, 0x8($a2)
    ctx->pc = 0x7b8584u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7b8588: 0xdccb0010  ld          $t3, 0x10($a2)
    ctx->pc = 0x7b8588u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x7b858c: 0xdccc0018  ld          $t4, 0x18($a2)
    ctx->pc = 0x7b858cu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x7b8590: 0xfc870000  sd          $a3, 0x0($a0)
    ctx->pc = 0x7b8590u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
    // 0x7b8594: 0xfc8a0008  sd          $t2, 0x8($a0)
    ctx->pc = 0x7b8594u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 10));
    // 0x7b8598: 0xfc8b0010  sd          $t3, 0x10($a0)
    ctx->pc = 0x7b8598u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 11));
    // 0x7b859c: 0xfc8c0018  sd          $t4, 0x18($a0)
    ctx->pc = 0x7b859cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 12));
    // 0x7b85a0: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x7b85a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x7b85a4: 0x14c8fff6  bne         $a2, $t0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7B85A4u;
    {
        const bool branch_taken_0x7b85a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        ctx->pc = 0x7B85A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B85A4u;
        // 0x7b85a8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b85a4) {
            ctx->pc = 0x7B8580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8580;
        }
    }
    ctx->pc = 0x7B85ACu;
label_7b85ac:
    // 0x7b85ac: 0x68cd0007  ldl         $t5, 0x7($a2)
    ctx->pc = 0x7b85acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x7b85b0: 0x6ccd0000  ldr         $t5, 0x0($a2)
    ctx->pc = 0x7b85b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x7b85b4: 0x68c7000f  ldl         $a3, 0xF($a2)
    ctx->pc = 0x7b85b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7b85b8: 0x6cc70008  ldr         $a3, 0x8($a2)
    ctx->pc = 0x7b85b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7b85bc: 0xb08d0007  sdl         $t5, 0x7($a0)
    ctx->pc = 0x7b85bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b85c0: 0xb48d0000  sdr         $t5, 0x0($a0)
    ctx->pc = 0x7b85c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b85c4: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x7b85c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b85c8: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x7b85c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b85cc: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x7b85ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x7b85d0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7B85D0u;
    {
        const bool branch_taken_0x7b85d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B85D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B85D0u;
        // 0x7b85d4: 0xb4870008  sdr         $a3, 0x8($a0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b85d0) {
            ctx->pc = 0x7B862Cu;
            goto label_7b862c;
        }
    }
    ctx->pc = 0x7B85D8u;
label_7b85d8:
    // 0x7b85d8: 0x686b0007  ldl         $t3, 0x7($v1)
    ctx->pc = 0x7b85d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x7b85dc: 0x6c6b0000  ldr         $t3, 0x0($v1)
    ctx->pc = 0x7b85dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x7b85e0: 0x686c000f  ldl         $t4, 0xF($v1)
    ctx->pc = 0x7b85e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x7b85e4: 0x6c6c0008  ldr         $t4, 0x8($v1)
    ctx->pc = 0x7b85e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x7b85e8: 0x686d0017  ldl         $t5, 0x17($v1)
    ctx->pc = 0x7b85e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x7b85ec: 0x6c6d0010  ldr         $t5, 0x10($v1)
    ctx->pc = 0x7b85ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x7b85f0: 0x6862001f  ldl         $v0, 0x1F($v1)
    ctx->pc = 0x7b85f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7b85f4: 0x6c620018  ldr         $v0, 0x18($v1)
    ctx->pc = 0x7b85f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7b85f8: 0xb0ab0007  sdl         $t3, 0x7($a1)
    ctx->pc = 0x7b85f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b85fc: 0xb4ab0000  sdr         $t3, 0x0($a1)
    ctx->pc = 0x7b85fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8600: 0xb0ac000f  sdl         $t4, 0xF($a1)
    ctx->pc = 0x7b8600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8604: 0xb4ac0008  sdr         $t4, 0x8($a1)
    ctx->pc = 0x7b8604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8608: 0xb0ad0017  sdl         $t5, 0x17($a1)
    ctx->pc = 0x7b8608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b860c: 0xb4ad0010  sdr         $t5, 0x10($a1)
    ctx->pc = 0x7b860cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8610: 0xb0a2001f  sdl         $v0, 0x1F($a1)
    ctx->pc = 0x7b8610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8614: 0xb4a20018  sdr         $v0, 0x18($a1)
    ctx->pc = 0x7b8614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8618: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7b8618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7b861c: 0x1469ffee  bne         $v1, $t1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7B861Cu;
    {
        const bool branch_taken_0x7b861c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 9));
        ctx->pc = 0x7B8620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B861Cu;
        // 0x7b8620: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b861c) {
            ctx->pc = 0x7B85D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b85d8;
        }
    }
    ctx->pc = 0x7B8624u;
    // 0x7b8624: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7B8624u;
    {
        const bool branch_taken_0x7b8624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8624) {
            ctx->pc = 0x7B8658u;
            goto label_7b8658;
        }
    }
    ctx->pc = 0x7B862Cu;
label_7b862c:
    // 0x7b862c: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x7b862cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b8630: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x7b8630u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7b8634: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x7b8634u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7b8638: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x7b8638u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7b863c: 0xfca40000  sd          $a0, 0x0($a1)
    ctx->pc = 0x7b863cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 4));
    // 0x7b8640: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x7b8640u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
    // 0x7b8644: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x7b8644u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
    // 0x7b8648: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x7b8648u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
    // 0x7b864c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7b864cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7b8650: 0x1469fff6  bne         $v1, $t1, . + 4 + (-0xA << 2)
    ctx->pc = 0x7B8650u;
    {
        const bool branch_taken_0x7b8650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 9));
        ctx->pc = 0x7B8654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8650u;
        // 0x7b8654: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8650) {
            ctx->pc = 0x7B862Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b862c;
        }
    }
    ctx->pc = 0x7B8658u;
label_7b8658:
    // 0x7b8658: 0x686a0007  ldl         $t2, 0x7($v1)
    ctx->pc = 0x7b8658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x7b865c: 0x6c6a0000  ldr         $t2, 0x0($v1)
    ctx->pc = 0x7b865cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x7b8660: 0x686b000f  ldl         $t3, 0xF($v1)
    ctx->pc = 0x7b8660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x7b8664: 0x6c6b0008  ldr         $t3, 0x8($v1)
    ctx->pc = 0x7b8664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x7b8668: 0xb0aa0007  sdl         $t2, 0x7($a1)
    ctx->pc = 0x7b8668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b866c: 0xb4aa0000  sdr         $t2, 0x0($a1)
    ctx->pc = 0x7b866cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8670: 0xb0ab000f  sdl         $t3, 0xF($a1)
    ctx->pc = 0x7b8670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8674: 0xb4ab0008  sdr         $t3, 0x8($a1)
    ctx->pc = 0x7b8674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b8678: 0x3e00008  jr          $ra
    ctx->pc = 0x7B8678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8678u;
        // 0x7b867c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8680u;
}

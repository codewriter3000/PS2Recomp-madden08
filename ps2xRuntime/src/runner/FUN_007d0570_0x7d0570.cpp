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

// Function: FUN_007d0570
// Address: 0x7d0570 - 0x7d06c8
void FUN_007d0570_0x7d0570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d0570_0x7d0570");
#endif

    switch (ctx->pc) {
        case 0x7d0634u: goto label_7d0634;
        case 0x7d0688u: goto label_7d0688;
        default: break;
    }

    ctx->pc = 0x7d0570u;

    // 0x7d0570: 0x8c8300f0  lw          $v1, 0xF0($a0)
    ctx->pc = 0x7d0570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
    // 0x7d0574: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d0574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d0578: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7D0578u;
    {
        const bool branch_taken_0x7d0578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7d0578) {
            ctx->pc = 0x7D05C0u;
            goto label_7d05c0;
        }
    }
    ctx->pc = 0x7D0580u;
    // 0x7d0580: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D0580u;
    {
        const bool branch_taken_0x7d0580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0580u;
        // 0x7d0584: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0580) {
            ctx->pc = 0x7D05A0u;
            goto label_7d05a0;
        }
    }
    ctx->pc = 0x7D0588u;
    // 0x7d0588: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7D0588u;
    {
        const bool branch_taken_0x7d0588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0588u;
        // 0x7d058c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0588) {
            ctx->pc = 0x7D05F8u;
            goto label_7d05f8;
        }
    }
    ctx->pc = 0x7D0590u;
    // 0x7d0590: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7D0590u;
    {
        const bool branch_taken_0x7d0590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D0594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0590u;
        // 0x7d0594: 0x248400f4  addiu       $a0, $a0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0590) {
            ctx->pc = 0x7D0620u;
            goto label_7d0620;
        }
    }
    ctx->pc = 0x7D0598u;
    // 0x7d0598: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D05A0u;
label_7d05a0:
    // 0x7d05a0: 0x68a200fb  ldl         $v0, 0xFB($a1)
    ctx->pc = 0x7d05a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7d05a4: 0x6ca200f4  ldr         $v0, 0xF4($a1)
    ctx->pc = 0x7d05a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7d05a8: 0x8ca300fc  lw          $v1, 0xFC($a1)
    ctx->pc = 0x7d05a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
    // 0x7d05ac: 0xb08200fb  sdl         $v0, 0xFB($a0)
    ctx->pc = 0x7d05acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d05b0: 0xb48200f4  sdr         $v0, 0xF4($a0)
    ctx->pc = 0x7d05b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d05b4: 0xac8300fc  sw          $v1, 0xFC($a0)
    ctx->pc = 0x7d05b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 252), GPR_U32(ctx, 3));
    // 0x7d05b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7D05B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D05B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D05C0u;
label_7d05c0:
    // 0x7d05c0: 0x68a800fb  ldl         $t0, 0xFB($a1)
    ctx->pc = 0x7d05c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x7d05c4: 0x6ca800f4  ldr         $t0, 0xF4($a1)
    ctx->pc = 0x7d05c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x7d05c8: 0x68a20103  ldl         $v0, 0x103($a1)
    ctx->pc = 0x7d05c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7d05cc: 0x6ca200fc  ldr         $v0, 0xFC($a1)
    ctx->pc = 0x7d05ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7d05d0: 0x68a3010b  ldl         $v1, 0x10B($a1)
    ctx->pc = 0x7d05d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 267); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7d05d4: 0x6ca30104  ldr         $v1, 0x104($a1)
    ctx->pc = 0x7d05d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 260); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7d05d8: 0xb08800fb  sdl         $t0, 0xFB($a0)
    ctx->pc = 0x7d05d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d05dc: 0xb48800f4  sdr         $t0, 0xF4($a0)
    ctx->pc = 0x7d05dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d05e0: 0xb0820103  sdl         $v0, 0x103($a0)
    ctx->pc = 0x7d05e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d05e4: 0xb48200fc  sdr         $v0, 0xFC($a0)
    ctx->pc = 0x7d05e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d05e8: 0xb083010b  sdl         $v1, 0x10B($a0)
    ctx->pc = 0x7d05e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 267); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d05ec: 0xb4830104  sdr         $v1, 0x104($a0)
    ctx->pc = 0x7d05ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 260); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d05f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7D05F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D05F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D05F8u;
label_7d05f8:
    // 0x7d05f8: 0x68a700fb  ldl         $a3, 0xFB($a1)
    ctx->pc = 0x7d05f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7d05fc: 0x6ca700f4  ldr         $a3, 0xF4($a1)
    ctx->pc = 0x7d05fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7d0600: 0x68a80103  ldl         $t0, 0x103($a1)
    ctx->pc = 0x7d0600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x7d0604: 0x6ca800fc  ldr         $t0, 0xFC($a1)
    ctx->pc = 0x7d0604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x7d0608: 0xb08700fb  sdl         $a3, 0xFB($a0)
    ctx->pc = 0x7d0608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d060c: 0xb48700f4  sdr         $a3, 0xF4($a0)
    ctx->pc = 0x7d060cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0610: 0xb0880103  sdl         $t0, 0x103($a0)
    ctx->pc = 0x7d0610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0614: 0xb48800fc  sdr         $t0, 0xFC($a0)
    ctx->pc = 0x7d0614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0618: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0620u;
label_7d0620:
    // 0x7d0620: 0x24a300f4  addiu       $v1, $a1, 0xF4
    ctx->pc = 0x7d0620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 244));
    // 0x7d0624: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x7d0624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7d0628: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x7d0628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x7d062c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7D062Cu;
    {
        const bool branch_taken_0x7d062c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D062Cu;
        // 0x7d0630: 0x24a50134  addiu       $a1, $a1, 0x134 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 308));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d062c) {
            ctx->pc = 0x7D0688u;
            goto label_7d0688;
        }
    }
    ctx->pc = 0x7D0634u;
label_7d0634:
    // 0x7d0634: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x7d0634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7d0638: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x7d0638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7d063c: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x7d063cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7d0640: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x7d0640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7d0644: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x7d0644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x7d0648: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x7d0648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x7d064c: 0x6862001f  ldl         $v0, 0x1F($v1)
    ctx->pc = 0x7d064cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7d0650: 0x6c620018  ldr         $v0, 0x18($v1)
    ctx->pc = 0x7d0650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7d0654: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x7d0654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0658: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x7d0658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d065c: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x7d065cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0660: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x7d0660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0664: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x7d0664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0668: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x7d0668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d066c: 0xb082001f  sdl         $v0, 0x1F($a0)
    ctx->pc = 0x7d066cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0670: 0xb4820018  sdr         $v0, 0x18($a0)
    ctx->pc = 0x7d0670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0674: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7d0674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7d0678: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7D0678u;
    {
        const bool branch_taken_0x7d0678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x7D067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0678u;
        // 0x7d067c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0678) {
            ctx->pc = 0x7D0634u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d0634;
        }
    }
    ctx->pc = 0x7D0680u;
    // 0x7d0680: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7D0680u;
    {
        const bool branch_taken_0x7d0680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d0680) {
            ctx->pc = 0x7D06B4u;
            goto label_7d06b4;
        }
    }
    ctx->pc = 0x7D0688u;
label_7d0688:
    // 0x7d0688: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x7d0688u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d068c: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x7d068cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7d0690: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x7d0690u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7d0694: 0xdc620018  ld          $v0, 0x18($v1)
    ctx->pc = 0x7d0694u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7d0698: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x7d0698u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
    // 0x7d069c: 0xfc870008  sd          $a3, 0x8($a0)
    ctx->pc = 0x7d069cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 7));
    // 0x7d06a0: 0xfc880010  sd          $t0, 0x10($a0)
    ctx->pc = 0x7d06a0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8));
    // 0x7d06a4: 0xfc820018  sd          $v0, 0x18($a0)
    ctx->pc = 0x7d06a4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 2));
    // 0x7d06a8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7d06a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7d06ac: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x7D06ACu;
    {
        const bool branch_taken_0x7d06ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x7D06B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D06ACu;
        // 0x7d06b0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d06ac) {
            ctx->pc = 0x7D0688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d0688;
        }
    }
    ctx->pc = 0x7D06B4u;
label_7d06b4:
    // 0x7d06b4: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x7d06b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x7d06b8: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x7d06b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x7d06bc: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x7d06bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d06c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7D06C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D06C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D06C0u;
        // 0x7d06c4: 0xb4850000  sdr         $a1, 0x0($a0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D06C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D06C8u;
}

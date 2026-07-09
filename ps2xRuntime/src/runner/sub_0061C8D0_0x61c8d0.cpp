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

// Function: sub_0061C8D0
// Address: 0x61c8d0 - 0x61c958
void sub_0061C8D0_0x61c8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061C8D0_0x61c8d0");
#endif

    switch (ctx->pc) {
        case 0x61c8f8u: goto label_61c8f8;
        case 0x61c914u: goto label_61c914;
        case 0x61c91cu: goto label_61c91c;
        case 0x61c924u: goto label_61c924;
        case 0x61c938u: goto label_61c938;
        case 0x61c948u: goto label_61c948;
        default: break;
    }

    ctx->pc = 0x61c8d0u;

    // 0x61c8d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61c8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61c8d4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x61c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x61c8d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x61c8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x61c8dc: 0x24477428  addiu       $a3, $v0, 0x7428
    ctx->pc = 0x61c8dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 29736));
    // 0x61c8e0: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x61c8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x61c8e4: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x61c8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x61c8e8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x61c8e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61c8ec: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x61c8ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61c8f0: 0xc176d34  jal         func_5DB4D0
    ctx->pc = 0x61C8F0u;
    SET_GPR_U32(ctx, 31, 0x61C8F8u);
    ctx->pc = 0x61C8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C8F0u;
    // 0x61c8f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB4D0u, 0x61C8F0u, 0x61C8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C8F8u;
label_61c8f8:
    // 0x61c8f8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x61c8f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x61c8fc: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x61c8fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x61c900: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x61c900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61c904: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x61c904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61c908: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x61c908u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61c90c: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x61C90Cu;
    SET_GPR_U32(ctx, 31, 0x61C914u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x61C90Cu, 0x61C914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C914u;
label_61c914:
    // 0x61c914: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x61C914u;
    SET_GPR_U32(ctx, 31, 0x61C91Cu);
    ctx->pc = 0x61C918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C914u;
    // 0x61c918: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x61C914u, 0x61C91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C91Cu;
label_61c91c:
    // 0x61c91c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x61C91Cu;
    SET_GPR_U32(ctx, 31, 0x61C924u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x61C91Cu, 0x61C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C924u;
label_61c924:
    // 0x61c924: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x61c924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x61c928: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x61C928u;
    {
        const bool branch_taken_0x61c928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x61C92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C928u;
        // 0x61c92c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c928) {
            ctx->pc = 0x61C94Cu;
            goto label_61c94c;
        }
    }
    ctx->pc = 0x61C930u;
    // 0x61c930: 0xc1702ae  jal         func_5C0AB8
    ctx->pc = 0x61C930u;
    SET_GPR_U32(ctx, 31, 0x61C938u);
    ctx->pc = 0x5C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0AB8u, 0x61C930u, 0x61C938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C938u;
label_61c938:
    // 0x61c938: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x61C938u;
    {
        const bool branch_taken_0x61c938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C938u;
        // 0x61c93c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c938) {
            ctx->pc = 0x61C94Cu;
            goto label_61c94c;
        }
    }
    ctx->pc = 0x61C940u;
    // 0x61c940: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x61C940u;
    SET_GPR_U32(ctx, 31, 0x61C948u);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x61C940u, 0x61C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C948u;
label_61c948:
    // 0x61c948: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x61c948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_61c94c:
    // 0x61c94c: 0x3e00008  jr          $ra
    ctx->pc = 0x61C94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C94Cu;
        // 0x61c950: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61C94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61C954u;
    // 0x61c954: 0x0  nop
    ctx->pc = 0x61c954u;
    // NOP
}

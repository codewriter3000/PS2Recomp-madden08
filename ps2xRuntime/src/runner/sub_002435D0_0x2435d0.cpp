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

// Function: sub_002435D0
// Address: 0x2435d0 - 0x243620
void sub_002435D0_0x2435d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002435D0_0x2435d0");
#endif

    switch (ctx->pc) {
        case 0x243610u: goto label_243610;
        default: break;
    }

    ctx->pc = 0x2435d0u;

    // 0x2435d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2435d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2435d4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2435d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2435d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2435d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2435dc: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x2435dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2435e0: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2435E0u;
    {
        const bool branch_taken_0x2435e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2435E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2435E0u;
        // 0x2435e4: 0xa784e1e2  sh          $a0, -0x1E1E($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294959586), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2435e0) {
            ctx->pc = 0x243608u;
            goto label_243608;
        }
    }
    ctx->pc = 0x2435E8u;
    // 0x2435e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2435e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2435ec: 0x2447b9c0  addiu       $a3, $v0, -0x4640
    ctx->pc = 0x2435ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949312));
    // 0x2435f0: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x2435f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2435f4: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x2435f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2435f8: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x2435f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2435fc: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x2435fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x243600: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x243600u;
    {
        const bool branch_taken_0x243600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243600u;
        // 0x243604: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243600) {
            ctx->pc = 0x243614u;
            goto label_243614;
        }
    }
    ctx->pc = 0x243608u;
label_243608:
    // 0x243608: 0xc1a0e94  jal         func_683A50
    ctx->pc = 0x243608u;
    SET_GPR_U32(ctx, 31, 0x243610u);
    ctx->pc = 0x683A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683A50u, 0x243608u, 0x243610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243610u;
label_243610:
    // 0x243610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x243610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_243614:
    // 0x243614: 0x3e00008  jr          $ra
    ctx->pc = 0x243614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243614u;
        // 0x243618: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24361Cu;
    // 0x24361c: 0x0  nop
    ctx->pc = 0x24361cu;
    // NOP
}

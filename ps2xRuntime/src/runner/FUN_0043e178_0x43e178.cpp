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

// Function: FUN_0043e178
// Address: 0x43e178 - 0x43e1c8
void FUN_0043e178_0x43e178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043e178_0x43e178");
#endif

    switch (ctx->pc) {
        case 0x43e1bcu: goto label_43e1bc;
        default: break;
    }

    ctx->pc = 0x43e178u;

    // 0x43e178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43e178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43e17c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x43e17cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43e180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43e184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43e184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43e188: 0x14c20009  bne         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x43E188u;
    {
        const bool branch_taken_0x43e188 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x43E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E188u;
        // 0x43e18c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e188) {
            ctx->pc = 0x43E1B0u;
            goto label_43e1b0;
        }
    }
    ctx->pc = 0x43E190u;
    // 0x43e190: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43e190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43e194: 0x2447e530  addiu       $a3, $v0, -0x1AD0
    ctx->pc = 0x43e194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960432));
    // 0x43e198: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x43e198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x43e19c: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x43e19cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x43e1a0: 0xb0830007  sdl         $v1, 0x7($a0)
    ctx->pc = 0x43e1a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43e1a4: 0xb4830000  sdr         $v1, 0x0($a0)
    ctx->pc = 0x43e1a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43e1a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x43E1A8u;
    {
        const bool branch_taken_0x43e1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E1A8u;
        // 0x43e1ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e1a8) {
            ctx->pc = 0x43E1C0u;
            goto label_43e1c0;
        }
    }
    ctx->pc = 0x43E1B0u;
label_43e1b0:
    // 0x43e1b0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43e1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43e1b4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x43E1B4u;
    SET_GPR_U32(ctx, 31, 0x43E1BCu);
    ctx->pc = 0x43E1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E1B4u;
    // 0x43e1b8: 0x24a5c8d8  addiu       $a1, $a1, -0x3728 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x43E1B4u, 0x43E1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E1BCu;
label_43e1bc:
    // 0x43e1bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43e1bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_43e1c0:
    // 0x43e1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x43E1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43E1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E1C0u;
        // 0x43e1c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43E1C8u;
}

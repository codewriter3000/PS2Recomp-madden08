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

// Function: sub_0075A238
// Address: 0x75a238 - 0x75a2a8
void sub_0075A238_0x75a238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075A238_0x75a238");
#endif

    switch (ctx->pc) {
        case 0x75a248u: goto label_75a248;
        case 0x75a280u: goto label_75a280;
        default: break;
    }

    ctx->pc = 0x75a238u;

    // 0x75a238: 0x28c20010  slti        $v0, $a2, 0x10
    ctx->pc = 0x75a238u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x75a23c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x75A23Cu;
    {
        const bool branch_taken_0x75a23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x75a23c) {
            ctx->pc = 0x75A278u;
            goto label_75a278;
        }
    }
    ctx->pc = 0x75A244u;
    // 0x75a244: 0x0  nop
    ctx->pc = 0x75a244u;
    // NOP
label_75a248:
    // 0x75a248: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x75a248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x75a24c: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x75a24cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x75a250: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x75a250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x75a254: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x75a254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x75a258: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x75a258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x75a25c: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x75a25cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x75a260: 0x24c6fff0  addiu       $a2, $a2, -0x10
    ctx->pc = 0x75a260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967280));
    // 0x75a264: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x75a264u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
    // 0x75a268: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x75a268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x75a26c: 0x28c20010  slti        $v0, $a2, 0x10
    ctx->pc = 0x75a26cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x75a270: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x75A270u;
    {
        const bool branch_taken_0x75a270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A270u;
        // 0x75a274: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a270) {
            ctx->pc = 0x75A248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75a248;
        }
    }
    ctx->pc = 0x75A278u;
label_75a278:
    // 0x75a278: 0x18c00008  blez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x75A278u;
    {
        const bool branch_taken_0x75a278 = (GPR_S32(ctx, 6) <= 0);
        if (branch_taken_0x75a278) {
            ctx->pc = 0x75A29Cu;
            goto label_75a29c;
        }
    }
    ctx->pc = 0x75A280u;
label_75a280:
    // 0x75a280: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x75a280u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x75a284: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x75a284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x75a288: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x75a288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x75a28c: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x75a28cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x75a290: 0x0  nop
    ctx->pc = 0x75a290u;
    // NOP
    // 0x75a294: 0x1cc0fffa  bgtz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x75A294u;
    {
        const bool branch_taken_0x75a294 = (GPR_S32(ctx, 6) > 0);
        ctx->pc = 0x75A298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A294u;
        // 0x75a298: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a294) {
            ctx->pc = 0x75A280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75a280;
        }
    }
    ctx->pc = 0x75A29Cu;
label_75a29c:
    // 0x75a29c: 0x3e00008  jr          $ra
    ctx->pc = 0x75A29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75A29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75A2A4u;
    // 0x75a2a4: 0x0  nop
    ctx->pc = 0x75a2a4u;
    // NOP
}

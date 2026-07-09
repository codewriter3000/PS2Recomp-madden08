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

// Function: sub_0029B3F0
// Address: 0x29b3f0 - 0x29b438
void sub_0029B3F0_0x29b3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029B3F0_0x29b3f0");
#endif

    ctx->pc = 0x29b3f0u;

    // 0x29b3f0: 0x9382fcc4  lbu         $v0, -0x33C($gp)
    ctx->pc = 0x29b3f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966468)));
    // 0x29b3f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29B3F4u;
    {
        const bool branch_taken_0x29b3f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B3F4u;
        // 0x29b3f8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b3f4) {
            ctx->pc = 0x29B404u;
            goto label_29b404;
        }
    }
    ctx->pc = 0x29B3FCu;
    // 0x29b3fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29B3FCu;
    {
        const bool branch_taken_0x29b3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B3FCu;
        // 0x29b400: 0x9782fcb6  lhu         $v0, -0x34A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966454)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b3fc) {
            ctx->pc = 0x29B408u;
            goto label_29b408;
        }
    }
    ctx->pc = 0x29B404u;
label_29b404:
    // 0x29b404: 0x9782fcba  lhu         $v0, -0x346($gp)
    ctx->pc = 0x29b404u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966458)));
label_29b408:
    // 0x29b408: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x29b408u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x29b40c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x29b40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x29b410: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x29b410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x29b414: 0x9383fcc4  lbu         $v1, -0x33C($gp)
    ctx->pc = 0x29b414u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966468)));
    // 0x29b418: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x29b418u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x29b41c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x29b41cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x29b420: 0x9783fcbe  lhu         $v1, -0x342($gp)
    ctx->pc = 0x29b420u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966462)));
    // 0x29b424: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x29b424u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x29b428: 0x9782fcc0  lhu         $v0, -0x340($gp)
    ctx->pc = 0x29b428u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966464)));
    // 0x29b42c: 0x3e00008  jr          $ra
    ctx->pc = 0x29B42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B42Cu;
        // 0x29b430: 0xaca2000c  sw          $v0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B434u;
    // 0x29b434: 0x0  nop
    ctx->pc = 0x29b434u;
    // NOP
}

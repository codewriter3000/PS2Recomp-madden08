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

// Function: FUN_006f7660
// Address: 0x6f7660 - 0x6f7698
void FUN_006f7660_0x6f7660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f7660_0x6f7660");
#endif

    switch (ctx->pc) {
        case 0x6f7680u: goto label_6f7680;
        default: break;
    }

    ctx->pc = 0x6f7660u;

    // 0x6f7660: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6f7660u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7664: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f7664u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f7668: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6f7668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f766c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f766cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f7670: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6f7670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6f7674: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f7674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7678: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x6F7678u;
    SET_GPR_U32(ctx, 31, 0x6F7680u);
    ctx->pc = 0x6F767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7678u;
    // 0x6f767c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x6F7678u, 0x6F7680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7680u;
label_6f7680:
    // 0x6f7680: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F7680u;
    {
        const bool branch_taken_0x6f7680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f7680) {
            ctx->pc = 0x6F7684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7680u;
            // 0x6f7684: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F7688u;
            goto label_6f7688;
        }
    }
    ctx->pc = 0x6F7688u;
label_6f7688:
    // 0x6f7688: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6f7688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f768c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f768cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f7690: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7690u;
        // 0x6f7694: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7698u;
}

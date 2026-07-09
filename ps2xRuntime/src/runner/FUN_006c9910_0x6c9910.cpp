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

// Function: FUN_006c9910
// Address: 0x6c9910 - 0x6c9950
void FUN_006c9910_0x6c9910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c9910_0x6c9910");
#endif

    switch (ctx->pc) {
        case 0x6c9934u: goto label_6c9934;
        default: break;
    }

    ctx->pc = 0x6c9910u;

    // 0x6c9910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c9910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c9914: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6c9914u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9918: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c9918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c991c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c991cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c9920: 0x24a57898  addiu       $a1, $a1, 0x7898
    ctx->pc = 0x6c9920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30872));
    // 0x6c9924: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6c9924u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c9928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c9928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c992c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C992Cu;
    SET_GPR_U32(ctx, 31, 0x6C9934u);
    ctx->pc = 0x6C9930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C992Cu;
    // 0x6c9930: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C992Cu, 0x6C9934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9934u;
label_6c9934:
    // 0x6c9934: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x6c9934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6c9938: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x6C9938u;
    {
        const bool branch_taken_0x6c9938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6c9938) {
            ctx->pc = 0x6C993Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C9938u;
            // 0x6c993c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C9940u;
            goto label_6c9940;
        }
    }
    ctx->pc = 0x6C9940u;
label_6c9940:
    // 0x6c9940: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6c9940u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9944: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c9944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c9948: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9948u;
        // 0x6c994c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9950u;
}

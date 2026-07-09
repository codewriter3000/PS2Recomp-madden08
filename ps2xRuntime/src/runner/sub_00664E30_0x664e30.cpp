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

// Function: sub_00664E30
// Address: 0x664e30 - 0x664e68
void sub_00664E30_0x664e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00664E30_0x664e30");
#endif

    switch (ctx->pc) {
        case 0x664e58u: goto label_664e58;
        default: break;
    }

    ctx->pc = 0x664e30u;

    // 0x664e30: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x664e30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664e34: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x664e34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x664e38: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x664e38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664e3c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x664e3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664e40: 0x3c04594a  lui         $a0, 0x594A
    ctx->pc = 0x664e40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22858 << 16));
    // 0x664e44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x664e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x664e48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x664e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664e4c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x664e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664e50: 0xc198cf8  jal         func_6633E0
    ctx->pc = 0x664E50u;
    SET_GPR_U32(ctx, 31, 0x664E58u);
    ctx->pc = 0x664E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664E50u;
    // 0x664e54: 0x34844e49  ori         $a0, $a0, 0x4E49 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20041);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6633E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6633E0u, 0x664E50u, 0x664E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664E58u;
label_664e58:
    // 0x664e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x664e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x664e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x664E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x664E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664E5Cu;
        // 0x664e60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x664E64u;
    // 0x664e64: 0x0  nop
    ctx->pc = 0x664e64u;
    // NOP
}

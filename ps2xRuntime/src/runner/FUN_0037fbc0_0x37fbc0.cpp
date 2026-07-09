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

// Function: FUN_0037fbc0
// Address: 0x37fbc0 - 0x37fc00
void FUN_0037fbc0_0x37fbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037fbc0_0x37fbc0");
#endif

    switch (ctx->pc) {
        case 0x37fbe0u: goto label_37fbe0;
        case 0x37fbf4u: goto label_37fbf4;
        default: break;
    }

    ctx->pc = 0x37fbc0u;

    // 0x37fbc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37fbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37fbc4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x37fbc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fbc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37fbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37fbcc: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x37fbccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x37fbd0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x37FBD0u;
    {
        const bool branch_taken_0x37fbd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FBD0u;
        // 0x37fbd4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37fbd0) {
            ctx->pc = 0x37FBE8u;
            goto label_37fbe8;
        }
    }
    ctx->pc = 0x37FBD8u;
    // 0x37fbd8: 0xc117104  jal         func_45C410
    ctx->pc = 0x37FBD8u;
    SET_GPR_U32(ctx, 31, 0x37FBE0u);
    ctx->pc = 0x37FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FBD8u;
    // 0x37fbdc: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x37FBD8u, 0x37FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FBE0u;
label_37fbe0:
    // 0x37fbe0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x37FBE0u;
    {
        const bool branch_taken_0x37fbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FBE0u;
        // 0x37fbe4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37fbe0) {
            ctx->pc = 0x37FBF8u;
            goto label_37fbf8;
        }
    }
    ctx->pc = 0x37FBE8u;
label_37fbe8:
    // 0x37fbe8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37fbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x37fbec: 0xc117104  jal         func_45C410
    ctx->pc = 0x37FBECu;
    SET_GPR_U32(ctx, 31, 0x37FBF4u);
    ctx->pc = 0x37FBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FBECu;
    // 0x37fbf0: 0x24a50708  addiu       $a1, $a1, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x37FBECu, 0x37FBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FBF4u;
label_37fbf4:
    // 0x37fbf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37fbf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37fbf8:
    // 0x37fbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x37FBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FBF8u;
        // 0x37fbfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37FC00u;
}

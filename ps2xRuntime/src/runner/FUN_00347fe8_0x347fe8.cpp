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

// Function: FUN_00347fe8
// Address: 0x347fe8 - 0x348014
void FUN_00347fe8_0x347fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347fe8_0x347fe8");
#endif

    switch (ctx->pc) {
        case 0x347fe8u: goto label_347fe8;
        case 0x347fecu: goto label_347fec;
        case 0x347ff0u: goto label_347ff0;
        case 0x347ff4u: goto label_347ff4;
        case 0x347ff8u: goto label_347ff8;
        case 0x347ffcu: goto label_347ffc;
        case 0x348000u: goto label_348000;
        case 0x348004u: goto label_348004;
        case 0x348008u: goto label_348008;
        case 0x34800cu: goto label_34800c;
        case 0x348010u: goto label_348010;
        default: break;
    }

    ctx->pc = 0x347fe8u;

label_347fe8:
    // 0x347fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x347fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_347fec:
    // 0x347fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347ff0:
    // 0x347ff0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x347ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_347ff4:
    // 0x347ff4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347ff4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347ff8:
    // 0x347ff8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347ffc:
    // 0x347ffc: 0x40f809  jalr        $v0
label_348000:
    if (ctx->pc == 0x348000u) {
        ctx->pc = 0x348000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FFCu;
        // 0x348000: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348004u;
        goto label_348004;
    }
    ctx->pc = 0x347FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348004u);
        ctx->pc = 0x348000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FFCu;
        // 0x348000: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347FFCu, 0x348004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348004u;
label_348004:
    // 0x348004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348008:
    // 0x348008: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34800c:
    // 0x34800c: 0x3e00008  jr          $ra
label_348010:
    if (ctx->pc == 0x348010u) {
        ctx->pc = 0x348010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34800Cu;
        // 0x348010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348014u;
        goto label_fallthrough_0x34800c;
    }
    ctx->pc = 0x34800Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34800Cu;
        // 0x348010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34800Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34800c:
    ctx->pc = 0x348014u;
}

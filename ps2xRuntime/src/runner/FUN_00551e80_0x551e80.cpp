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

// Function: FUN_00551e80
// Address: 0x551e80 - 0x551eac
void FUN_00551e80_0x551e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551e80_0x551e80");
#endif

    switch (ctx->pc) {
        case 0x551e80u: goto label_551e80;
        case 0x551e84u: goto label_551e84;
        case 0x551e88u: goto label_551e88;
        case 0x551e8cu: goto label_551e8c;
        case 0x551e90u: goto label_551e90;
        case 0x551e94u: goto label_551e94;
        case 0x551e98u: goto label_551e98;
        case 0x551e9cu: goto label_551e9c;
        case 0x551ea0u: goto label_551ea0;
        case 0x551ea4u: goto label_551ea4;
        case 0x551ea8u: goto label_551ea8;
        default: break;
    }

    ctx->pc = 0x551e80u;

label_551e80:
    // 0x551e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x551e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_551e84:
    // 0x551e84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_551e88:
    // 0x551e88: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x551e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_551e8c:
    // 0x551e8c: 0xc4ac0008  lwc1        $f12, 0x8($a1)
    ctx->pc = 0x551e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_551e90:
    // 0x551e90: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x551e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_551e94:
    // 0x551e94: 0x40f809  jalr        $v0
label_551e98:
    if (ctx->pc == 0x551E98u) {
        ctx->pc = 0x551E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551E94u;
        // 0x551e98: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551E9Cu;
        goto label_551e9c;
    }
    ctx->pc = 0x551E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x551E9Cu);
        ctx->pc = 0x551E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551E94u;
        // 0x551e98: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551E94u, 0x551E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x551E9Cu;
label_551e9c:
    // 0x551e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_551ea0:
    // 0x551ea0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x551ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_551ea4:
    // 0x551ea4: 0x3e00008  jr          $ra
label_551ea8:
    if (ctx->pc == 0x551EA8u) {
        ctx->pc = 0x551EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551EA4u;
        // 0x551ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551EACu;
        goto label_fallthrough_0x551ea4;
    }
    ctx->pc = 0x551EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551EA4u;
        // 0x551ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x551ea4:
    ctx->pc = 0x551EACu;
}

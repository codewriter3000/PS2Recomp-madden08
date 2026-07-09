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

// Function: FUN_007bbde0
// Address: 0x7bbde0 - 0x7bbe20
void FUN_007bbde0_0x7bbde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bbde0_0x7bbde0");
#endif

    switch (ctx->pc) {
        case 0x7bbde0u: goto label_7bbde0;
        case 0x7bbde4u: goto label_7bbde4;
        case 0x7bbde8u: goto label_7bbde8;
        case 0x7bbdecu: goto label_7bbdec;
        case 0x7bbdf0u: goto label_7bbdf0;
        case 0x7bbdf4u: goto label_7bbdf4;
        case 0x7bbdf8u: goto label_7bbdf8;
        case 0x7bbdfcu: goto label_7bbdfc;
        case 0x7bbe00u: goto label_7bbe00;
        case 0x7bbe04u: goto label_7bbe04;
        case 0x7bbe08u: goto label_7bbe08;
        case 0x7bbe0cu: goto label_7bbe0c;
        case 0x7bbe10u: goto label_7bbe10;
        case 0x7bbe14u: goto label_7bbe14;
        case 0x7bbe18u: goto label_7bbe18;
        case 0x7bbe1cu: goto label_7bbe1c;
        default: break;
    }

    ctx->pc = 0x7bbde0u;

label_7bbde0:
    // 0x7bbde0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7bbde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7bbde4:
    // 0x7bbde4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7bbde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7bbde8:
    // 0x7bbde8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bbde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7bbdec:
    // 0x7bbdec: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x7bbdecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
label_7bbdf0:
    // 0x7bbdf0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7bbdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7bbdf4:
    // 0x7bbdf4: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x7bbdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
label_7bbdf8:
    // 0x7bbdf8: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x7bbdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_7bbdfc:
    // 0x7bbdfc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7bbdfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7bbe00:
    // 0x7bbe00: 0xa080001c  sb          $zero, 0x1C($a0)
    ctx->pc = 0x7bbe00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 28), (uint8_t)GPR_U32(ctx, 0));
label_7bbe04:
    // 0x7bbe04: 0x84430048  lh          $v1, 0x48($v0)
    ctx->pc = 0x7bbe04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_7bbe08:
    // 0x7bbe08: 0x8c46004c  lw          $a2, 0x4C($v0)
    ctx->pc = 0x7bbe08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_7bbe0c:
    // 0x7bbe0c: 0xc0f809  jalr        $a2
label_7bbe10:
    if (ctx->pc == 0x7BBE10u) {
        ctx->pc = 0x7BBE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBE0Cu;
        // 0x7bbe10: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBE14u;
        goto label_7bbe14;
    }
    ctx->pc = 0x7BBE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x7BBE14u);
        ctx->pc = 0x7BBE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBE0Cu;
        // 0x7bbe10: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBE0Cu, 0x7BBE14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BBE14u;
label_7bbe14:
    // 0x7bbe14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bbe14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7bbe18:
    // 0x7bbe18: 0x3e00008  jr          $ra
label_7bbe1c:
    if (ctx->pc == 0x7BBE1Cu) {
        ctx->pc = 0x7BBE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBE18u;
        // 0x7bbe1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBE20u;
        goto label_fallthrough_0x7bbe18;
    }
    ctx->pc = 0x7BBE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBE18u;
        // 0x7bbe1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7bbe18:
    ctx->pc = 0x7BBE20u;
}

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

// Function: FUN_00344108
// Address: 0x344108 - 0x344148
void FUN_00344108_0x344108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00344108_0x344108");
#endif

    switch (ctx->pc) {
        case 0x344108u: goto label_344108;
        case 0x34410cu: goto label_34410c;
        case 0x344110u: goto label_344110;
        case 0x344114u: goto label_344114;
        case 0x344118u: goto label_344118;
        case 0x34411cu: goto label_34411c;
        case 0x344120u: goto label_344120;
        case 0x344124u: goto label_344124;
        case 0x344128u: goto label_344128;
        case 0x34412cu: goto label_34412c;
        case 0x344130u: goto label_344130;
        case 0x344134u: goto label_344134;
        case 0x344138u: goto label_344138;
        case 0x34413cu: goto label_34413c;
        case 0x344140u: goto label_344140;
        case 0x344144u: goto label_344144;
        default: break;
    }

    ctx->pc = 0x344108u;

label_344108:
    // 0x344108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x344108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34410c:
    // 0x34410c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x34410cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_344110:
    // 0x344110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x344110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_344114:
    // 0x344114: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x344114u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_344118:
    // 0x344118: 0x8c49b2a0  lw          $t1, -0x4D60($v0)
    ctx->pc = 0x344118u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947488)));
label_34411c:
    // 0x34411c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x34411cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_344120:
    // 0x344120: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x344120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_344124:
    // 0x344124: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x344124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_344128:
    // 0x344128: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x344128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_34412c:
    // 0x34412c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34412cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_344130:
    // 0x344130: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x344130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_344134:
    // 0x344134: 0x40f809  jalr        $v0
label_344138:
    if (ctx->pc == 0x344138u) {
        ctx->pc = 0x344138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344134u;
        // 0x344138: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34413Cu;
        goto label_34413c;
    }
    ctx->pc = 0x344134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34413Cu);
        ctx->pc = 0x344138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344134u;
        // 0x344138: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344134u, 0x34413Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34413Cu;
label_34413c:
    // 0x34413c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34413cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_344140:
    // 0x344140: 0x3e00008  jr          $ra
label_344144:
    if (ctx->pc == 0x344144u) {
        ctx->pc = 0x344144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344140u;
        // 0x344144: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x344148u;
        goto label_fallthrough_0x344140;
    }
    ctx->pc = 0x344140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344140u;
        // 0x344144: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x344140:
    ctx->pc = 0x344148u;
}

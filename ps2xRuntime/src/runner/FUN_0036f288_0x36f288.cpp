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

// Function: FUN_0036f288
// Address: 0x36f288 - 0x36f2c8
void FUN_0036f288_0x36f288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036f288_0x36f288");
#endif

    switch (ctx->pc) {
        case 0x36f288u: goto label_36f288;
        case 0x36f28cu: goto label_36f28c;
        case 0x36f290u: goto label_36f290;
        case 0x36f294u: goto label_36f294;
        case 0x36f298u: goto label_36f298;
        case 0x36f29cu: goto label_36f29c;
        case 0x36f2a0u: goto label_36f2a0;
        case 0x36f2a4u: goto label_36f2a4;
        case 0x36f2a8u: goto label_36f2a8;
        case 0x36f2acu: goto label_36f2ac;
        case 0x36f2b0u: goto label_36f2b0;
        case 0x36f2b4u: goto label_36f2b4;
        case 0x36f2b8u: goto label_36f2b8;
        case 0x36f2bcu: goto label_36f2bc;
        case 0x36f2c0u: goto label_36f2c0;
        case 0x36f2c4u: goto label_36f2c4;
        default: break;
    }

    ctx->pc = 0x36f288u;

label_36f288:
    // 0x36f288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36f288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36f28c:
    // 0x36f28c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x36f28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36f290:
    // 0x36f290: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36f290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36f294:
    // 0x36f294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f298:
    // 0x36f298: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36f298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f29c:
    // 0x36f29c: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x36f29cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36f2a0:
    // 0x36f2a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36f2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36f2a4:
    // 0x36f2a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36f2a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36f2a8:
    // 0x36f2a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36f2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36f2ac:
    // 0x36f2ac: 0x60f809  jalr        $v1
label_36f2b0:
    if (ctx->pc == 0x36F2B0u) {
        ctx->pc = 0x36F2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F2ACu;
        // 0x36f2b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F2B4u;
        goto label_36f2b4;
    }
    ctx->pc = 0x36F2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36F2B4u);
        ctx->pc = 0x36F2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F2ACu;
        // 0x36f2b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F2ACu, 0x36F2B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F2B4u;
label_36f2b4:
    // 0x36f2b4: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36f2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36f2b8:
    // 0x36f2b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36f2b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f2bc:
    // 0x36f2bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f2c0:
    // 0x36f2c0: 0x3e00008  jr          $ra
label_36f2c4:
    if (ctx->pc == 0x36F2C4u) {
        ctx->pc = 0x36F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F2C0u;
        // 0x36f2c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F2C8u;
        goto label_fallthrough_0x36f2c0;
    }
    ctx->pc = 0x36F2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F2C0u;
        // 0x36f2c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36f2c0:
    ctx->pc = 0x36F2C8u;
}

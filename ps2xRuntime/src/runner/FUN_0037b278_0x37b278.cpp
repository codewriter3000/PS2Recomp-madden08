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

// Function: FUN_0037b278
// Address: 0x37b278 - 0x37b2c0
void FUN_0037b278_0x37b278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b278_0x37b278");
#endif

    switch (ctx->pc) {
        case 0x37b278u: goto label_37b278;
        case 0x37b27cu: goto label_37b27c;
        case 0x37b280u: goto label_37b280;
        case 0x37b284u: goto label_37b284;
        case 0x37b288u: goto label_37b288;
        case 0x37b28cu: goto label_37b28c;
        case 0x37b290u: goto label_37b290;
        case 0x37b294u: goto label_37b294;
        case 0x37b298u: goto label_37b298;
        case 0x37b29cu: goto label_37b29c;
        case 0x37b2a0u: goto label_37b2a0;
        case 0x37b2a4u: goto label_37b2a4;
        case 0x37b2a8u: goto label_37b2a8;
        case 0x37b2acu: goto label_37b2ac;
        case 0x37b2b0u: goto label_37b2b0;
        case 0x37b2b4u: goto label_37b2b4;
        case 0x37b2b8u: goto label_37b2b8;
        case 0x37b2bcu: goto label_37b2bc;
        default: break;
    }

    ctx->pc = 0x37b278u;

label_37b278:
    // 0x37b278: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x37b278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37b27c:
    // 0x37b27c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37b27cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37b280:
    // 0x37b280: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37b280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37b284:
    // 0x37b284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37b284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37b288:
    // 0x37b288: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37b288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37b28c:
    // 0x37b28c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x37b28cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_37b290:
    // 0x37b290: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37b290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37b294:
    // 0x37b294: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37b294u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37b298:
    // 0x37b298: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37b298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37b29c:
    // 0x37b29c: 0x60f809  jalr        $v1
label_37b2a0:
    if (ctx->pc == 0x37B2A0u) {
        ctx->pc = 0x37B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B29Cu;
        // 0x37b2a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B2A4u;
        goto label_37b2a4;
    }
    ctx->pc = 0x37B29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37B2A4u);
        ctx->pc = 0x37B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B29Cu;
        // 0x37b2a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B29Cu, 0x37B2A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37B2A4u;
label_37b2a4:
    // 0x37b2a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37b2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37b2a8:
    // 0x37b2a8: 0xc115d3c  jal         func_4574F0
label_37b2ac:
    if (ctx->pc == 0x37B2ACu) {
        ctx->pc = 0x37B2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B2A8u;
        // 0x37b2ac: 0xaf80260c  sw          $zero, 0x260C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 9740), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B2B0u;
        goto label_37b2b0;
    }
    ctx->pc = 0x37B2A8u;
    SET_GPR_U32(ctx, 31, 0x37B2B0u);
    ctx->pc = 0x37B2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B2A8u;
    // 0x37b2ac: 0xaf80260c  sw          $zero, 0x260C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 9740), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x37B2A8u, 0x37B2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B2B0u;
label_37b2b0:
    // 0x37b2b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x37b2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37b2b4:
    // 0x37b2b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37b2b8:
    // 0x37b2b8: 0x3e00008  jr          $ra
label_37b2bc:
    if (ctx->pc == 0x37B2BCu) {
        ctx->pc = 0x37B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B2B8u;
        // 0x37b2bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B2C0u;
        goto label_fallthrough_0x37b2b8;
    }
    ctx->pc = 0x37B2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B2B8u;
        // 0x37b2bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37b2b8:
    ctx->pc = 0x37B2C0u;
}

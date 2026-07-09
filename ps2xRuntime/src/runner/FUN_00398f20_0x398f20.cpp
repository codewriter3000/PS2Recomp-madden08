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

// Function: FUN_00398f20
// Address: 0x398f20 - 0x398f60
void FUN_00398f20_0x398f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398f20_0x398f20");
#endif

    switch (ctx->pc) {
        case 0x398f20u: goto label_398f20;
        case 0x398f24u: goto label_398f24;
        case 0x398f28u: goto label_398f28;
        case 0x398f2cu: goto label_398f2c;
        case 0x398f30u: goto label_398f30;
        case 0x398f34u: goto label_398f34;
        case 0x398f38u: goto label_398f38;
        case 0x398f3cu: goto label_398f3c;
        case 0x398f40u: goto label_398f40;
        case 0x398f44u: goto label_398f44;
        case 0x398f48u: goto label_398f48;
        case 0x398f4cu: goto label_398f4c;
        case 0x398f50u: goto label_398f50;
        case 0x398f54u: goto label_398f54;
        case 0x398f58u: goto label_398f58;
        case 0x398f5cu: goto label_398f5c;
        default: break;
    }

    ctx->pc = 0x398f20u;

label_398f20:
    // 0x398f20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398f24:
    // 0x398f24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398f28:
    // 0x398f28: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_398f2c:
    if (ctx->pc == 0x398F2Cu) {
        ctx->pc = 0x398F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F28u;
        // 0x398f2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398F30u;
        goto label_398f30;
    }
    ctx->pc = 0x398F28u;
    {
        const bool branch_taken_0x398f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F28u;
        // 0x398f2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398f28) {
            ctx->pc = 0x398F4Cu;
            goto label_398f4c;
        }
    }
    ctx->pc = 0x398F30u;
label_398f30:
    // 0x398f30: 0xc1171a0  jal         func_45C680
label_398f34:
    if (ctx->pc == 0x398F34u) {
        ctx->pc = 0x398F38u;
        goto label_398f38;
    }
    ctx->pc = 0x398F30u;
    SET_GPR_U32(ctx, 31, 0x398F38u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x398F30u, 0x398F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398F38u;
label_398f38:
    // 0x398f38: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398f3c:
    // 0x398f3c: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x398f3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_398f40:
    // 0x398f40: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x398f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_398f44:
    // 0x398f44: 0xa0f809  jalr        $a1
label_398f48:
    if (ctx->pc == 0x398F48u) {
        ctx->pc = 0x398F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F44u;
        // 0x398f48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398F4Cu;
        goto label_398f4c;
    }
    ctx->pc = 0x398F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398F4Cu);
        ctx->pc = 0x398F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F44u;
        // 0x398f48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398F44u, 0x398F4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398F4Cu;
label_398f4c:
    // 0x398f4c: 0xc0e94f0  jal         func_3A53C0
label_398f50:
    if (ctx->pc == 0x398F50u) {
        ctx->pc = 0x398F54u;
        goto label_398f54;
    }
    ctx->pc = 0x398F4Cu;
    SET_GPR_U32(ctx, 31, 0x398F54u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398F4Cu, 0x398F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398F54u;
label_398f54:
    // 0x398f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398f58:
    // 0x398f58: 0x3e00008  jr          $ra
label_398f5c:
    if (ctx->pc == 0x398F5Cu) {
        ctx->pc = 0x398F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F58u;
        // 0x398f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398F60u;
        goto label_fallthrough_0x398f58;
    }
    ctx->pc = 0x398F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F58u;
        // 0x398f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398f58:
    ctx->pc = 0x398F60u;
}

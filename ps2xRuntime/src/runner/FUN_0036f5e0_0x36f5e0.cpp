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

// Function: FUN_0036f5e0
// Address: 0x36f5e0 - 0x36f620
void FUN_0036f5e0_0x36f5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036f5e0_0x36f5e0");
#endif

    switch (ctx->pc) {
        case 0x36f5e0u: goto label_36f5e0;
        case 0x36f5e4u: goto label_36f5e4;
        case 0x36f5e8u: goto label_36f5e8;
        case 0x36f5ecu: goto label_36f5ec;
        case 0x36f5f0u: goto label_36f5f0;
        case 0x36f5f4u: goto label_36f5f4;
        case 0x36f5f8u: goto label_36f5f8;
        case 0x36f5fcu: goto label_36f5fc;
        case 0x36f600u: goto label_36f600;
        case 0x36f604u: goto label_36f604;
        case 0x36f608u: goto label_36f608;
        case 0x36f60cu: goto label_36f60c;
        case 0x36f610u: goto label_36f610;
        case 0x36f614u: goto label_36f614;
        case 0x36f618u: goto label_36f618;
        case 0x36f61cu: goto label_36f61c;
        default: break;
    }

    ctx->pc = 0x36f5e0u;

label_36f5e0:
    // 0x36f5e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36f5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36f5e4:
    // 0x36f5e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36f5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36f5e8:
    // 0x36f5e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36f5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36f5ec:
    // 0x36f5ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f5f0:
    // 0x36f5f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36f5f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f5f4:
    // 0x36f5f4: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x36f5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36f5f8:
    // 0x36f5f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36f5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36f5fc:
    // 0x36f5fc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36f5fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36f600:
    // 0x36f600: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36f600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36f604:
    // 0x36f604: 0x60f809  jalr        $v1
label_36f608:
    if (ctx->pc == 0x36F608u) {
        ctx->pc = 0x36F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F604u;
        // 0x36f608: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F60Cu;
        goto label_36f60c;
    }
    ctx->pc = 0x36F604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36F60Cu);
        ctx->pc = 0x36F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F604u;
        // 0x36f608: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F604u, 0x36F60Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F60Cu;
label_36f60c:
    // 0x36f60c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36f60cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36f610:
    // 0x36f610: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36f610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f614:
    // 0x36f614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f618:
    // 0x36f618: 0x3e00008  jr          $ra
label_36f61c:
    if (ctx->pc == 0x36F61Cu) {
        ctx->pc = 0x36F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F618u;
        // 0x36f61c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F620u;
        goto label_fallthrough_0x36f618;
    }
    ctx->pc = 0x36F618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F618u;
        // 0x36f61c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36f618:
    ctx->pc = 0x36F620u;
}

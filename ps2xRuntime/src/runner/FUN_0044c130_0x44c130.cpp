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

// Function: FUN_0044c130
// Address: 0x44c130 - 0x44c16c
void FUN_0044c130_0x44c130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044c130_0x44c130");
#endif

    switch (ctx->pc) {
        case 0x44c130u: goto label_44c130;
        case 0x44c134u: goto label_44c134;
        case 0x44c138u: goto label_44c138;
        case 0x44c13cu: goto label_44c13c;
        case 0x44c140u: goto label_44c140;
        case 0x44c144u: goto label_44c144;
        case 0x44c148u: goto label_44c148;
        case 0x44c14cu: goto label_44c14c;
        case 0x44c150u: goto label_44c150;
        case 0x44c154u: goto label_44c154;
        case 0x44c158u: goto label_44c158;
        case 0x44c15cu: goto label_44c15c;
        case 0x44c160u: goto label_44c160;
        case 0x44c164u: goto label_44c164;
        case 0x44c168u: goto label_44c168;
        default: break;
    }

    ctx->pc = 0x44c130u;

label_44c130:
    // 0x44c130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44c130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44c134:
    // 0x44c134: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44c134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44c138:
    // 0x44c138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44c13c:
    // 0x44c13c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44c13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44c140:
    // 0x44c140: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x44c140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_44c144:
    // 0x44c144: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x44c144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_44c148:
    // 0x44c148: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x44c148u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_44c14c:
    // 0x44c14c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x44c14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_44c150:
    // 0x44c150: 0x60f809  jalr        $v1
label_44c154:
    if (ctx->pc == 0x44C154u) {
        ctx->pc = 0x44C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C150u;
        // 0x44c154: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C158u;
        goto label_44c158;
    }
    ctx->pc = 0x44C150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44C158u);
        ctx->pc = 0x44C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C150u;
        // 0x44c154: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C150u, 0x44C158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C158u;
label_44c158:
    // 0x44c158: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x44c158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_44c15c:
    // 0x44c15c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44c15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44c160:
    // 0x44c160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44c164:
    // 0x44c164: 0x3e00008  jr          $ra
label_44c168:
    if (ctx->pc == 0x44C168u) {
        ctx->pc = 0x44C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C164u;
        // 0x44c168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C16Cu;
        goto label_fallthrough_0x44c164;
    }
    ctx->pc = 0x44C164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C164u;
        // 0x44c168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44c164:
    ctx->pc = 0x44C16Cu;
}

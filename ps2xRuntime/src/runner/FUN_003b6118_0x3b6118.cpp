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

// Function: FUN_003b6118
// Address: 0x3b6118 - 0x3b6168
void FUN_003b6118_0x3b6118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b6118_0x3b6118");
#endif

    switch (ctx->pc) {
        case 0x3b6118u: goto label_3b6118;
        case 0x3b611cu: goto label_3b611c;
        case 0x3b6120u: goto label_3b6120;
        case 0x3b6124u: goto label_3b6124;
        case 0x3b6128u: goto label_3b6128;
        case 0x3b612cu: goto label_3b612c;
        case 0x3b6130u: goto label_3b6130;
        case 0x3b6134u: goto label_3b6134;
        case 0x3b6138u: goto label_3b6138;
        case 0x3b613cu: goto label_3b613c;
        case 0x3b6140u: goto label_3b6140;
        case 0x3b6144u: goto label_3b6144;
        case 0x3b6148u: goto label_3b6148;
        case 0x3b614cu: goto label_3b614c;
        case 0x3b6150u: goto label_3b6150;
        case 0x3b6154u: goto label_3b6154;
        case 0x3b6158u: goto label_3b6158;
        case 0x3b615cu: goto label_3b615c;
        case 0x3b6160u: goto label_3b6160;
        case 0x3b6164u: goto label_3b6164;
        default: break;
    }

    ctx->pc = 0x3b6118u;

label_3b6118:
    // 0x3b6118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b6118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b611c:
    // 0x3b611c: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x3b611cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b6120:
    // 0x3b6120: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b6120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b6124:
    // 0x3b6124: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x3b6124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_3b6128:
    // 0x3b6128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b6128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b612c:
    // 0x3b612c: 0x24900018  addiu       $s0, $a0, 0x18
    ctx->pc = 0x3b612cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_3b6130:
    // 0x3b6130: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b6130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b6134:
    // 0x3b6134: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x3b6134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
label_3b6138:
    // 0x3b6138: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b6138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b613c:
    // 0x3b613c: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x3b613cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b6140:
    // 0x3b6140: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x3b6140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3b6144:
    // 0x3b6144: 0x84440098  lh          $a0, 0x98($v0)
    ctx->pc = 0x3b6144u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_3b6148:
    // 0x3b6148: 0x8c43009c  lw          $v1, 0x9C($v0)
    ctx->pc = 0x3b6148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_3b614c:
    // 0x3b614c: 0x60f809  jalr        $v1
label_3b6150:
    if (ctx->pc == 0x3B6150u) {
        ctx->pc = 0x3B6150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B614Cu;
        // 0x3b6150: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6154u;
        goto label_3b6154;
    }
    ctx->pc = 0x3B614Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B6154u);
        ctx->pc = 0x3B6150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B614Cu;
        // 0x3b6150: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B614Cu, 0x3B6154u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6154u;
label_3b6154:
    // 0x3b6154: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3b6154u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b6158:
    // 0x3b6158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b6158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b615c:
    // 0x3b615c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b615cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b6160:
    // 0x3b6160: 0x3e00008  jr          $ra
label_3b6164:
    if (ctx->pc == 0x3B6164u) {
        ctx->pc = 0x3B6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6160u;
        // 0x3b6164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6168u;
        goto label_fallthrough_0x3b6160;
    }
    ctx->pc = 0x3B6160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6160u;
        // 0x3b6164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b6160:
    ctx->pc = 0x3B6168u;
}

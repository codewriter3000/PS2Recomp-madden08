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

// Function: FUN_003af108
// Address: 0x3af108 - 0x3af158
void FUN_003af108_0x3af108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003af108_0x3af108");
#endif

    switch (ctx->pc) {
        case 0x3af108u: goto label_3af108;
        case 0x3af10cu: goto label_3af10c;
        case 0x3af110u: goto label_3af110;
        case 0x3af114u: goto label_3af114;
        case 0x3af118u: goto label_3af118;
        case 0x3af11cu: goto label_3af11c;
        case 0x3af120u: goto label_3af120;
        case 0x3af124u: goto label_3af124;
        case 0x3af128u: goto label_3af128;
        case 0x3af12cu: goto label_3af12c;
        case 0x3af130u: goto label_3af130;
        case 0x3af134u: goto label_3af134;
        case 0x3af138u: goto label_3af138;
        case 0x3af13cu: goto label_3af13c;
        case 0x3af140u: goto label_3af140;
        case 0x3af144u: goto label_3af144;
        case 0x3af148u: goto label_3af148;
        case 0x3af14cu: goto label_3af14c;
        case 0x3af150u: goto label_3af150;
        case 0x3af154u: goto label_3af154;
        default: break;
    }

    ctx->pc = 0x3af108u;

label_3af108:
    // 0x3af108: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3af108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3af10c:
    // 0x3af10c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af10cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af110:
    // 0x3af110: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3af110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3af114:
    // 0x3af114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af118:
    // 0x3af118: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af11c:
    // 0x3af11c: 0xc115d5a  jal         func_457568
label_3af120:
    if (ctx->pc == 0x3AF120u) {
        ctx->pc = 0x3AF120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF11Cu;
        // 0x3af120: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF124u;
        goto label_3af124;
    }
    ctx->pc = 0x3AF11Cu;
    SET_GPR_U32(ctx, 31, 0x3AF124u);
    ctx->pc = 0x3AF120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF11Cu;
    // 0x3af120: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AF11Cu, 0x3AF124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF124u;
label_3af124:
    // 0x3af124: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3af124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3af128:
    // 0x3af128: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af12c:
    // 0x3af12c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3af12cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3af130:
    // 0x3af130: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af134:
    // 0x3af134: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af138:
    // 0x3af138: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af13c:
    // 0x3af13c: 0x60f809  jalr        $v1
label_3af140:
    if (ctx->pc == 0x3AF140u) {
        ctx->pc = 0x3AF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF13Cu;
        // 0x3af140: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF144u;
        goto label_3af144;
    }
    ctx->pc = 0x3AF13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF144u);
        ctx->pc = 0x3AF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF13Cu;
        // 0x3af140: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF13Cu, 0x3AF144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF144u;
label_3af144:
    // 0x3af144: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3af144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3af148:
    // 0x3af148: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3af148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af14c:
    // 0x3af14c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af150:
    // 0x3af150: 0x3e00008  jr          $ra
label_3af154:
    if (ctx->pc == 0x3AF154u) {
        ctx->pc = 0x3AF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF150u;
        // 0x3af154: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF158u;
        goto label_fallthrough_0x3af150;
    }
    ctx->pc = 0x3AF150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF150u;
        // 0x3af154: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3af150:
    ctx->pc = 0x3AF158u;
}

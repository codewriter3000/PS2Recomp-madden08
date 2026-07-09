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

// Function: sub_003B1120
// Address: 0x3b1120 - 0x3b1188
void sub_003B1120_0x3b1120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1120_0x3b1120");
#endif

    switch (ctx->pc) {
        case 0x3b1154u: goto label_3b1154;
        case 0x3b1170u: goto label_3b1170;
        default: break;
    }

    ctx->pc = 0x3b1120u;

    // 0x3b1120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b1120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b1124: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b1124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b1128: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b1128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b112c: 0x24421a00  addiu       $v0, $v0, 0x1A00
    ctx->pc = 0x3b112cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6656));
    // 0x3b1130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b1130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b1134: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b1134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b113c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3b113cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3b1140: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3b1140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3b1144: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B1144u;
    {
        const bool branch_taken_0x3b1144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1144u;
        // 0x3b1148: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1144) {
            ctx->pc = 0x3B1154u;
            goto label_3b1154;
        }
    }
    ctx->pc = 0x3B114Cu;
    // 0x3b114c: 0xc0ec478  jal         func_3B11E0
    ctx->pc = 0x3B114Cu;
    SET_GPR_U32(ctx, 31, 0x3B1154u);
    ctx->pc = 0x3B11E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B11E0u, 0x3B114Cu, 0x3B1154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1154u;
label_3b1154:
    // 0x3b1154: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b1154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b1158: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3b1158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3b115c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3b115cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3b1160: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B1160u;
    {
        const bool branch_taken_0x3b1160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1160u;
        // 0x3b1164: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1160) {
            ctx->pc = 0x3B1170u;
            goto label_3b1170;
        }
    }
    ctx->pc = 0x3B1168u;
    // 0x3b1168: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3B1168u;
    SET_GPR_U32(ctx, 31, 0x3B1170u);
    ctx->pc = 0x3B116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1168u;
    // 0x3b116c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B1168u, 0x3B1170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1170u;
label_3b1170:
    // 0x3b1170: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b1170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b1174: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b1174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b1178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b117c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B117Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B117Cu;
        // 0x3b1180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B117Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1184u;
    // 0x3b1184: 0x0  nop
    ctx->pc = 0x3b1184u;
    // NOP
}

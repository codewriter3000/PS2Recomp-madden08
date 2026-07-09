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

// Function: sub_006E1118
// Address: 0x6e1118 - 0x6e1158
void sub_006E1118_0x6e1118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E1118_0x6e1118");
#endif

    switch (ctx->pc) {
        case 0x6e1130u: goto label_6e1130;
        case 0x6e1144u: goto label_6e1144;
        default: break;
    }

    ctx->pc = 0x6e1118u;

    // 0x6e1118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e1118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e111c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e111cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e1120: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e1120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1124: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6e1124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6e1128: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x6E1128u;
    SET_GPR_U32(ctx, 31, 0x6E1130u);
    ctx->pc = 0x6E112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1128u;
    // 0x6e112c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x6E1128u, 0x6E1130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1130u;
label_6e1130:
    // 0x6e1130: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6e1130u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e1134: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E1134u;
    {
        const bool branch_taken_0x6e1134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1134u;
        // 0x6e1138: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1134) {
            ctx->pc = 0x6E1148u;
            goto label_6e1148;
        }
    }
    ctx->pc = 0x6E113Cu;
    // 0x6e113c: 0xc19e81e  jal         func_67A078
    ctx->pc = 0x6E113Cu;
    SET_GPR_U32(ctx, 31, 0x6E1144u);
    ctx->pc = 0x6E1140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E113Cu;
    // 0x6e1140: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A078u, 0x6E113Cu, 0x6E1144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1144u;
label_6e1144:
    // 0x6e1144: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6e1144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6e1148:
    // 0x6e1148: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e1148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e114c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E114Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E114Cu;
        // 0x6e1150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E114Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1154u;
    // 0x6e1154: 0x0  nop
    ctx->pc = 0x6e1154u;
    // NOP
}

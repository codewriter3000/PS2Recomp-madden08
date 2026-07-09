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

// Function: FUN_0040a568
// Address: 0x40a568 - 0x40a5b8
void FUN_0040a568_0x40a568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040a568_0x40a568");
#endif

    switch (ctx->pc) {
        case 0x40a57cu: goto label_40a57c;
        case 0x40a58cu: goto label_40a58c;
        case 0x40a5a0u: goto label_40a5a0;
        case 0x40a5a8u: goto label_40a5a8;
        default: break;
    }

    ctx->pc = 0x40a568u;

    // 0x40a568: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40a568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40a56c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40a56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40a570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40a570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40a574: 0xc102808  jal         func_40A020
    ctx->pc = 0x40A574u;
    SET_GPR_U32(ctx, 31, 0x40A57Cu);
    ctx->pc = 0x40A578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A574u;
    // 0x40a578: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A020u, 0x40A574u, 0x40A57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A57Cu;
label_40a57c:
    // 0x40a57c: 0x3c040041  lui         $a0, 0x41
    ctx->pc = 0x40a57cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65 << 16));
    // 0x40a580: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40a580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a584: 0xc0f486c  jal         func_3D21B0
    ctx->pc = 0x40A584u;
    SET_GPR_U32(ctx, 31, 0x40A58Cu);
    ctx->pc = 0x40A588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A584u;
    // 0x40a588: 0x2484a220  addiu       $a0, $a0, -0x5DE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D21B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D21B0u, 0x40A584u, 0x40A58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A58Cu;
label_40a58c:
    // 0x40a58c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40a58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a590: 0x3c057032  lui         $a1, 0x7032
    ctx->pc = 0x40a590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28722 << 16));
    // 0x40a594: 0x8c8607f8  lw          $a2, 0x7F8($a0)
    ctx->pc = 0x40a594u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2040)));
    // 0x40a598: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x40A598u;
    SET_GPR_U32(ctx, 31, 0x40A5A0u);
    ctx->pc = 0x40A59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A598u;
    // 0x40a59c: 0x34a56970  ori         $a1, $a1, 0x6970 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x40A598u, 0x40A5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A5A0u;
label_40a5a0:
    // 0x40a5a0: 0xc10259e  jal         func_409678
    ctx->pc = 0x40A5A0u;
    SET_GPR_U32(ctx, 31, 0x40A5A8u);
    ctx->pc = 0x409678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409678u, 0x40A5A0u, 0x40A5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A5A8u;
label_40a5a8:
    // 0x40a5a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40a5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40a5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40a5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40a5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x40A5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A5B0u;
        // 0x40a5b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40A5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40A5B8u;
}

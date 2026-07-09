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

// Function: FUN_00549180
// Address: 0x549180 - 0x549208
void FUN_00549180_0x549180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00549180_0x549180");
#endif

    switch (ctx->pc) {
        case 0x5491a8u: goto label_5491a8;
        case 0x5491d0u: goto label_5491d0;
        case 0x5491f0u: goto label_5491f0;
        case 0x5491f8u: goto label_5491f8;
        default: break;
    }

    ctx->pc = 0x549180u;

    // 0x549180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x549180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x549184: 0x3c087064  lui         $t0, 0x7064
    ctx->pc = 0x549184u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28772 << 16));
    // 0x549188: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x549188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x54918c: 0x27858ed0  addiu       $a1, $gp, -0x7130
    ctx->pc = 0x54918cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938320));
    // 0x549190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x549190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x549194: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x549194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x549198: 0x35087274  ori         $t0, $t0, 0x7274
    ctx->pc = 0x549198u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29300);
    // 0x54919c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54919cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5491a0: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x5491A0u;
    SET_GPR_U32(ctx, 31, 0x5491A8u);
    ctx->pc = 0x5491A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5491A0u;
    // 0x5491a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x5491A0u, 0x5491A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5491A8u;
label_5491a8:
    // 0x5491a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5491a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5491ac: 0x3c050055  lui         $a1, 0x55
    ctx->pc = 0x5491acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)85 << 16));
    // 0x5491b0: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x5491b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x5491b4: 0x3c080055  lui         $t0, 0x55
    ctx->pc = 0x5491b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)85 << 16));
    // 0x5491b8: 0x24a58c78  addiu       $a1, $a1, -0x7388
    ctx->pc = 0x5491b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937720));
    // 0x5491bc: 0x24c68c98  addiu       $a2, $a2, -0x7368
    ctx->pc = 0x5491bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937752));
    // 0x5491c0: 0x25088cc8  addiu       $t0, $t0, -0x7338
    ctx->pc = 0x5491c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294937800));
    // 0x5491c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5491c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5491c8: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x5491C8u;
    SET_GPR_U32(ctx, 31, 0x5491D0u);
    ctx->pc = 0x5491CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5491C8u;
    // 0x5491cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x5491C8u, 0x5491D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5491D0u;
label_5491d0:
    // 0x5491d0: 0x3c050055  lui         $a1, 0x55
    ctx->pc = 0x5491d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)85 << 16));
    // 0x5491d4: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x5491d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x5491d8: 0x3c070055  lui         $a3, 0x55
    ctx->pc = 0x5491d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)85 << 16));
    // 0x5491dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5491dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5491e0: 0x24a58dd0  addiu       $a1, $a1, -0x7230
    ctx->pc = 0x5491e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938064));
    // 0x5491e4: 0x24c68f60  addiu       $a2, $a2, -0x70A0
    ctx->pc = 0x5491e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938464));
    // 0x5491e8: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x5491E8u;
    SET_GPR_U32(ctx, 31, 0x5491F0u);
    ctx->pc = 0x5491ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5491E8u;
    // 0x5491ec: 0x24e78e50  addiu       $a3, $a3, -0x71B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x5491E8u, 0x5491F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5491F0u;
label_5491f0:
    // 0x5491f0: 0xc206862  jal         func_81A188
    ctx->pc = 0x5491F0u;
    SET_GPR_U32(ctx, 31, 0x5491F8u);
    ctx->pc = 0x5491F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5491F0u;
    // 0x5491f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5491F0u, 0x5491F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5491F8u;
label_5491f8:
    // 0x5491f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5491f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5491fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5491fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549200: 0x3e00008  jr          $ra
    ctx->pc = 0x549200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549200u;
        // 0x549204: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549208u;
}

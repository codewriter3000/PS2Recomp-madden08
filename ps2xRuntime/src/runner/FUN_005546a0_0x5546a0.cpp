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

// Function: FUN_005546a0
// Address: 0x5546a0 - 0x554700
void FUN_005546a0_0x5546a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005546a0_0x5546a0");
#endif

    switch (ctx->pc) {
        case 0x5546b8u: goto label_5546b8;
        case 0x5546c8u: goto label_5546c8;
        case 0x5546d8u: goto label_5546d8;
        case 0x5546e0u: goto label_5546e0;
        case 0x5546f0u: goto label_5546f0;
        default: break;
    }

    ctx->pc = 0x5546a0u;

    // 0x5546a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5546a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5546a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5546a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5546a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5546a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5546ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5546acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5546b0: 0xc15502a  jal         func_5540A8
    ctx->pc = 0x5546B0u;
    SET_GPR_U32(ctx, 31, 0x5546B8u);
    ctx->pc = 0x5546B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5546B0u;
    // 0x5546b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5540A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5540A8u, 0x5546B0u, 0x5546B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5546B8u;
label_5546b8:
    // 0x5546b8: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x5546B8u;
    {
        const bool branch_taken_0x5546b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5546b8) {
            ctx->pc = 0x5546BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5546B8u;
            // 0x5546bc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5546F4u;
            goto label_5546f4;
        }
    }
    ctx->pc = 0x5546C0u;
    // 0x5546c0: 0xc154fc0  jal         func_553F00
    ctx->pc = 0x5546C0u;
    SET_GPR_U32(ctx, 31, 0x5546C8u);
    ctx->pc = 0x5546C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5546C0u;
    // 0x5546c4: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F00u, 0x5546C0u, 0x5546C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5546C8u;
label_5546c8:
    // 0x5546c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5546c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5546cc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5546ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5546d0: 0xc155126  jal         func_554498
    ctx->pc = 0x5546D0u;
    SET_GPR_U32(ctx, 31, 0x5546D8u);
    ctx->pc = 0x5546D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5546D0u;
    // 0x5546d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554498u, 0x5546D0u, 0x5546D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5546D8u;
label_5546d8:
    // 0x5546d8: 0xc154fc0  jal         func_553F00
    ctx->pc = 0x5546D8u;
    SET_GPR_U32(ctx, 31, 0x5546E0u);
    ctx->pc = 0x5546DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5546D8u;
    // 0x5546dc: 0x24040022  addiu       $a0, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F00u, 0x5546D8u, 0x5546E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5546E0u;
label_5546e0:
    // 0x5546e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5546e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5546e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5546e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5546e8: 0xc155126  jal         func_554498
    ctx->pc = 0x5546E8u;
    SET_GPR_U32(ctx, 31, 0x5546F0u);
    ctx->pc = 0x5546ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5546E8u;
    // 0x5546ec: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554498u, 0x5546E8u, 0x5546F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5546F0u;
label_5546f0:
    // 0x5546f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5546f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5546f4:
    // 0x5546f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5546f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5546f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5546F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5546FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5546F8u;
        // 0x5546fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5546F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554700u;
}

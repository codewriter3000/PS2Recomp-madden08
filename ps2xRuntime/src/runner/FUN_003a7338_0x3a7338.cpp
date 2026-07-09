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

// Function: FUN_003a7338
// Address: 0x3a7338 - 0x3a73d0
void FUN_003a7338_0x3a7338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a7338_0x3a7338");
#endif

    switch (ctx->pc) {
        case 0x3a7358u: goto label_3a7358;
        case 0x3a736cu: goto label_3a736c;
        case 0x3a7380u: goto label_3a7380;
        case 0x3a738cu: goto label_3a738c;
        case 0x3a73a4u: goto label_3a73a4;
        default: break;
    }

    ctx->pc = 0x3a7338u;

    // 0x3a7338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a7338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a733c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3a733cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7340: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a7344: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a7348: 0x24900004  addiu       $s0, $a0, 0x4
    ctx->pc = 0x3a7348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x3a734c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a734cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a7350: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a7350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7354: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x3a7354u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_3a7358:
    // 0x3a7358: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3a7358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a735c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3A735Cu;
    {
        const bool branch_taken_0x3a735c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A7360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A735Cu;
        // 0x3a7360: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a735c) {
            ctx->pc = 0x3A73ACu;
            goto label_3a73ac;
        }
    }
    ctx->pc = 0x3A7364u;
    // 0x3a7364: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A7364u;
    SET_GPR_U32(ctx, 31, 0x3A736Cu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A7364u, 0x3A736Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A736Cu;
label_3a736c:
    // 0x3a736c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a736cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7370: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a7370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7374: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3a7374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3a7378: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A7378u;
    SET_GPR_U32(ctx, 31, 0x3A7380u);
    ctx->pc = 0x3A737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7378u;
    // 0x3a737c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A7378u, 0x3A7380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7380u;
label_3a7380:
    // 0x3a7380: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a7380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7384: 0xc0e1acc  jal         func_386B30
    ctx->pc = 0x3A7384u;
    SET_GPR_U32(ctx, 31, 0x3A738Cu);
    ctx->pc = 0x3A7388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7384u;
    // 0x3a7388: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386B30u, 0x3A7384u, 0x3A738Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A738Cu;
label_3a738c:
    // 0x3a738c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a738cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7390: 0x26261198  addiu       $a2, $s1, 0x1198
    ctx->pc = 0x3a7390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4504));
    // 0x3a7394: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a7394u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7398: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3a7398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x3a739c: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3A739Cu;
    SET_GPR_U32(ctx, 31, 0x3A73A4u);
    ctx->pc = 0x3A73A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A739Cu;
    // 0x3a73a0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A739Cu, 0x3A73A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A73A4u;
label_3a73a4:
    // 0x3a73a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A73A4u;
    {
        const bool branch_taken_0x3a73a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A73A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A73A4u;
        // 0x3a73a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a73a4) {
            ctx->pc = 0x3A73B8u;
            goto label_3a73b8;
        }
    }
    ctx->pc = 0x3A73ACu;
label_3a73ac:
    // 0x3a73ac: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x3a73acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x3a73b0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x3A73B0u;
    {
        const bool branch_taken_0x3a73b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A73B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A73B0u;
        // 0x3a73b4: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a73b0) {
            ctx->pc = 0x3A7358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a7358;
        }
    }
    ctx->pc = 0x3A73B8u;
label_3a73b8:
    // 0x3a73b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a73b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a73bc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3a73bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a73c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a73c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a73c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a73c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a73c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3A73C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A73CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A73C8u;
        // 0x3a73cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A73C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A73D0u;
}

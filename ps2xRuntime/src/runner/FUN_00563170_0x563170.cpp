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

// Function: FUN_00563170
// Address: 0x563170 - 0x5631f8
void FUN_00563170_0x563170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00563170_0x563170");
#endif

    switch (ctx->pc) {
        case 0x563184u: goto label_563184;
        case 0x56319cu: goto label_56319c;
        case 0x5631acu: goto label_5631ac;
        case 0x5631b8u: goto label_5631b8;
        case 0x5631c8u: goto label_5631c8;
        case 0x5631d0u: goto label_5631d0;
        case 0x5631d8u: goto label_5631d8;
        case 0x5631e0u: goto label_5631e0;
        case 0x5631e8u: goto label_5631e8;
        default: break;
    }

    ctx->pc = 0x563170u;

    // 0x563170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x563170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x563174: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x563174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x563178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x563178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56317c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56317Cu;
    SET_GPR_U32(ctx, 31, 0x563184u);
    ctx->pc = 0x563180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56317Cu;
    // 0x563180: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56317Cu, 0x563184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563184u;
label_563184:
    // 0x563184: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x563184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563188: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x563188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56318c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56318Cu;
    {
        const bool branch_taken_0x56318c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x56318c) {
            ctx->pc = 0x5631A4u;
            goto label_5631a4;
        }
    }
    ctx->pc = 0x563194u;
    // 0x563194: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x563194u;
    SET_GPR_U32(ctx, 31, 0x56319Cu);
    ctx->pc = 0x563198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563194u;
    // 0x563198: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x563194u, 0x56319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56319Cu;
label_56319c:
    // 0x56319c: 0x50500004  beql        $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56319Cu;
    {
        const bool branch_taken_0x56319c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x56319c) {
            ctx->pc = 0x5631A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56319Cu;
            // 0x5631a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5631B0u;
            goto label_5631b0;
        }
    }
    ctx->pc = 0x5631A4u;
label_5631a4:
    // 0x5631a4: 0xc1cf65c  jal         func_73D970
    ctx->pc = 0x5631A4u;
    SET_GPR_U32(ctx, 31, 0x5631ACu);
    ctx->pc = 0x73D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D970u, 0x5631A4u, 0x5631ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5631ACu;
label_5631ac:
    // 0x5631ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5631acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5631b0:
    // 0x5631b0: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x5631B0u;
    SET_GPR_U32(ctx, 31, 0x5631B8u);
    ctx->pc = 0x5631B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5631B0u;
    // 0x5631b4: 0xa3809019  sb          $zero, -0x6FE7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938649), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x5631B0u, 0x5631B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5631B8u;
label_5631b8:
    // 0x5631b8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5631b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5631bc: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x5631bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x5631c0: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x5631C0u;
    SET_GPR_U32(ctx, 31, 0x5631C8u);
    ctx->pc = 0x5631C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5631C0u;
    // 0x5631c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x5631C0u, 0x5631C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5631C8u;
label_5631c8:
    // 0x5631c8: 0xc16ad9a  jal         func_5AB668
    ctx->pc = 0x5631C8u;
    SET_GPR_U32(ctx, 31, 0x5631D0u);
    ctx->pc = 0x5AB668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB668u, 0x5631C8u, 0x5631D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5631D0u;
label_5631d0:
    // 0x5631d0: 0xc158a04  jal         func_562810
    ctx->pc = 0x5631D0u;
    SET_GPR_U32(ctx, 31, 0x5631D8u);
    ctx->pc = 0x562810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562810u, 0x5631D0u, 0x5631D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5631D8u;
label_5631d8:
    // 0x5631d8: 0xc19fd96  jal         func_67F658
    ctx->pc = 0x5631D8u;
    SET_GPR_U32(ctx, 31, 0x5631E0u);
    ctx->pc = 0x67F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F658u, 0x5631D8u, 0x5631E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5631E0u;
label_5631e0:
    // 0x5631e0: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5631E0u;
    SET_GPR_U32(ctx, 31, 0x5631E8u);
    ctx->pc = 0x5631E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5631E0u;
    // 0x5631e4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5631E0u, 0x5631E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5631E8u;
label_5631e8:
    // 0x5631e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5631e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5631ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5631ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5631f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5631F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5631F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5631F0u;
        // 0x5631f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5631F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5631F8u;
}

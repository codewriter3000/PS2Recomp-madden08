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

// Function: FUN_0047c180
// Address: 0x47c180 - 0x47c1c8
void FUN_0047c180_0x47c180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047c180_0x47c180");
#endif

    switch (ctx->pc) {
        case 0x47c1a8u: goto label_47c1a8;
        case 0x47c1b0u: goto label_47c1b0;
        case 0x47c1b8u: goto label_47c1b8;
        default: break;
    }

    ctx->pc = 0x47c180u;

    // 0x47c180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x47c180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47c184: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x47c184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x47c188: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47c188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47c18c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47c18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47c190: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x47c190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c194: 0x8e02009c  lw          $v0, 0x9C($s0)
    ctx->pc = 0x47c194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x47c198: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x47C198u;
    {
        const bool branch_taken_0x47c198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x47C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C198u;
        // 0x47c19c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c198) {
            ctx->pc = 0x47C1B0u;
            goto label_47c1b0;
        }
    }
    ctx->pc = 0x47C1A0u;
    // 0x47c1a0: 0xc11b678  jal         func_46D9E0
    ctx->pc = 0x47C1A0u;
    SET_GPR_U32(ctx, 31, 0x47C1A8u);
    ctx->pc = 0x47C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C1A0u;
    // 0x47c1a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D9E0u, 0x47C1A0u, 0x47C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C1A8u;
label_47c1a8:
    // 0x47c1a8: 0xc11f476  jal         func_47D1D8
    ctx->pc = 0x47C1A8u;
    SET_GPR_U32(ctx, 31, 0x47C1B0u);
    ctx->pc = 0x47C1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C1A8u;
    // 0x47c1ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1D8u, 0x47C1A8u, 0x47C1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C1B0u;
label_47c1b0:
    // 0x47c1b0: 0xc1ebc04  jal         func_7AF010
    ctx->pc = 0x47C1B0u;
    SET_GPR_U32(ctx, 31, 0x47C1B8u);
    ctx->pc = 0x47C1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C1B0u;
    // 0x47c1b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF010u, 0x47C1B0u, 0x47C1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C1B8u;
label_47c1b8:
    // 0x47c1b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47c1b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47c1bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47c1bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47c1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x47C1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C1C0u;
        // 0x47c1c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47C1C8u;
}

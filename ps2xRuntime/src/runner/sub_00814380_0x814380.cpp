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

// Function: sub_00814380
// Address: 0x814380 - 0x8143d0
void sub_00814380_0x814380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00814380_0x814380");
#endif

    switch (ctx->pc) {
        case 0x814398u: goto label_814398;
        case 0x8143b0u: goto label_8143b0;
        case 0x8143bcu: goto label_8143bc;
        default: break;
    }

    ctx->pc = 0x814380u;

    // 0x814380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x814380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x814384: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x814384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x814388: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x814388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81438c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81438cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x814390: 0xc1ecd42  jal         func_7B3508
    ctx->pc = 0x814390u;
    SET_GPR_U32(ctx, 31, 0x814398u);
    ctx->pc = 0x814394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814390u;
    // 0x814394: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3508u, 0x814390u, 0x814398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814398u;
label_814398:
    // 0x814398: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x814398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81439c: 0x240600b0  addiu       $a2, $zero, 0xB0
    ctx->pc = 0x81439cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x8143a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8143a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8143a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8143a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8143a8: 0xc1ed16a  jal         func_7B45A8
    ctx->pc = 0x8143A8u;
    SET_GPR_U32(ctx, 31, 0x8143B0u);
    ctx->pc = 0x8143ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8143A8u;
    // 0x8143ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B45A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B45A8u, 0x8143A8u, 0x8143B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8143B0u;
label_8143b0:
    // 0x8143b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8143b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8143b4: 0xc1ecd42  jal         func_7B3508
    ctx->pc = 0x8143B4u;
    SET_GPR_U32(ctx, 31, 0x8143BCu);
    ctx->pc = 0x8143B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8143B4u;
    // 0x8143b8: 0xaf8220a0  sw          $v0, 0x20A0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 8352), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3508u, 0x8143B4u, 0x8143BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8143BCu;
label_8143bc:
    // 0x8143bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8143bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8143c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8143c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8143c4: 0x3e00008  jr          $ra
    ctx->pc = 0x8143C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8143C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8143C4u;
        // 0x8143c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8143C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8143CCu;
    // 0x8143cc: 0x0  nop
    ctx->pc = 0x8143ccu;
    // NOP
}

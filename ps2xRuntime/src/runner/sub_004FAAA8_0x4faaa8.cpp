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

// Function: sub_004FAAA8
// Address: 0x4faaa8 - 0x4faaf8
void sub_004FAAA8_0x4faaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FAAA8_0x4faaa8");
#endif

    switch (ctx->pc) {
        case 0x4faac0u: goto label_4faac0;
        case 0x4faad0u: goto label_4faad0;
        default: break;
    }

    ctx->pc = 0x4faaa8u;

    // 0x4faaa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4faaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4faaac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4faaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4faab0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4faab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4faab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4faab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4faab8: 0xc13eabe  jal         func_4FAAF8
    ctx->pc = 0x4FAAB8u;
    SET_GPR_U32(ctx, 31, 0x4FAAC0u);
    ctx->pc = 0x4FAABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAAB8u;
    // 0x4faabc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAAF8u, 0x4FAAB8u, 0x4FAAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAAC0u;
label_4faac0:
    // 0x4faac0: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4faac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4faac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4faac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4faac8: 0xc13ea98  jal         func_4FAA60
    ctx->pc = 0x4FAAC8u;
    SET_GPR_U32(ctx, 31, 0x4FAAD0u);
    ctx->pc = 0x4FAACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAAC8u;
    // 0x4faacc: 0x90640002  lbu         $a0, 0x2($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAA60u, 0x4FAAC8u, 0x4FAAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAAD0u;
label_4faad0:
    // 0x4faad0: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x4faad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4faad4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4faad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4faad8: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x4faad8u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4faadc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4faadcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4faae0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4faae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4faae4: 0x70100b  movn        $v0, $v1, $s0
    ctx->pc = 0x4faae4u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x4faae8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4faae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4faaec: 0x3e00008  jr          $ra
    ctx->pc = 0x4FAAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FAAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAAECu;
        // 0x4faaf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FAAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FAAF4u;
    // 0x4faaf4: 0x0  nop
    ctx->pc = 0x4faaf4u;
    // NOP
}

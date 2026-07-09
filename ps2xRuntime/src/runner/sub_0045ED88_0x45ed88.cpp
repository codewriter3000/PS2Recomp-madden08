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

// Function: sub_0045ED88
// Address: 0x45ed88 - 0x45edc0
void sub_0045ED88_0x45ed88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045ED88_0x45ed88");
#endif

    switch (ctx->pc) {
        case 0x45ed9cu: goto label_45ed9c;
        default: break;
    }

    ctx->pc = 0x45ed88u;

    // 0x45ed88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45ed88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45ed8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45ed8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45ed90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ed90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45ed94: 0xc115cd0  jal         func_457340
    ctx->pc = 0x45ED94u;
    SET_GPR_U32(ctx, 31, 0x45ED9Cu);
    ctx->pc = 0x45ED98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ED94u;
    // 0x45ed98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x45ED94u, 0x45ED9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ED9Cu;
label_45ed9c:
    // 0x45ed9c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45ed9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x45eda0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45eda0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45eda4: 0x24635f68  addiu       $v1, $v1, 0x5F68
    ctx->pc = 0x45eda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24424));
    // 0x45eda8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45eda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45edac: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x45edacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x45edb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45edb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45edb4: 0x3e00008  jr          $ra
    ctx->pc = 0x45EDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EDB4u;
        // 0x45edb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45EDBCu;
    // 0x45edbc: 0x0  nop
    ctx->pc = 0x45edbcu;
    // NOP
}

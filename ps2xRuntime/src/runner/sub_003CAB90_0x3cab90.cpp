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

// Function: sub_003CAB90
// Address: 0x3cab90 - 0x3cabe0
void sub_003CAB90_0x3cab90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CAB90_0x3cab90");
#endif

    switch (ctx->pc) {
        case 0x3cabb4u: goto label_3cabb4;
        case 0x3cabc4u: goto label_3cabc4;
        default: break;
    }

    ctx->pc = 0x3cab90u;

    // 0x3cab90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cab90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3cab94: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cab94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
    // 0x3cab98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cab98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3cab9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cab9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3caba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3caba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3caba4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3caba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caba8: 0x26280018  addiu       $t0, $s1, 0x18
    ctx->pc = 0x3caba8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x3cabac: 0xc0f305c  jal         func_3CC170
    ctx->pc = 0x3CABACu;
    SET_GPR_U32(ctx, 31, 0x3CABB4u);
    ctx->pc = 0x3CABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CABACu;
    // 0x3cabb0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC170u, 0x3CABACu, 0x3CABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CABB4u;
label_3cabb4:
    // 0x3cabb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cabb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cabb8: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x3cabb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3cabbc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3CABBCu;
    SET_GPR_U32(ctx, 31, 0x3CABC4u);
    ctx->pc = 0x3CABC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CABBCu;
    // 0x3cabc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CABBCu, 0x3CABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CABC4u;
label_3cabc4:
    // 0x3cabc4: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x3cabc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
    // 0x3cabc8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cabc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3cabcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cabccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cabd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cabd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cabd4: 0x3e00008  jr          $ra
    ctx->pc = 0x3CABD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CABD4u;
        // 0x3cabd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CABD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CABDCu;
    // 0x3cabdc: 0x0  nop
    ctx->pc = 0x3cabdcu;
    // NOP
}

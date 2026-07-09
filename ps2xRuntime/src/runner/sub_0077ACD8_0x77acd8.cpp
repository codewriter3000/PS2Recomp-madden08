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

// Function: sub_0077ACD8
// Address: 0x77acd8 - 0x77ad18
void sub_0077ACD8_0x77acd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077ACD8_0x77acd8");
#endif

    switch (ctx->pc) {
        case 0x77acecu: goto label_77acec;
        case 0x77acf8u: goto label_77acf8;
        case 0x77ad00u: goto label_77ad00;
        default: break;
    }

    ctx->pc = 0x77acd8u;

    // 0x77acd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x77acd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x77acdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x77acdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x77ace0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77ace0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77ace4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77ACE4u;
    SET_GPR_U32(ctx, 31, 0x77ACECu);
    ctx->pc = 0x77ACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ACE4u;
    // 0x77ace8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77ACE4u, 0x77ACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ACECu;
label_77acec:
    // 0x77acec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x77acecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77acf0: 0xc206380  jal         func_818E00
    ctx->pc = 0x77ACF0u;
    SET_GPR_U32(ctx, 31, 0x77ACF8u);
    ctx->pc = 0x77ACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ACF0u;
    // 0x77acf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x77ACF0u, 0x77ACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ACF8u;
label_77acf8:
    // 0x77acf8: 0xc2063e6  jal         func_818F98
    ctx->pc = 0x77ACF8u;
    SET_GPR_U32(ctx, 31, 0x77AD00u);
    ctx->pc = 0x77ACFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ACF8u;
    // 0x77acfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818F98u, 0x77ACF8u, 0x77AD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AD00u;
label_77ad00:
    // 0x77ad00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x77ad00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ad04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77ad04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77ad08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x77ad08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77ad0c: 0x3e00008  jr          $ra
    ctx->pc = 0x77AD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AD0Cu;
        // 0x77ad10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77AD0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77AD14u;
    // 0x77ad14: 0x0  nop
    ctx->pc = 0x77ad14u;
    // NOP
}

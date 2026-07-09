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

// Function: sub_0058BCB0
// Address: 0x58bcb0 - 0x58bd00
void sub_0058BCB0_0x58bcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058BCB0_0x58bcb0");
#endif

    switch (ctx->pc) {
        case 0x58bcd8u: goto label_58bcd8;
        case 0x58bcf0u: goto label_58bcf0;
        default: break;
    }

    ctx->pc = 0x58bcb0u;

    // 0x58bcb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58bcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58bcb4: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58bcb4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58bcb8: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x58bcb8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x58bcbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58bcbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58bcc0: 0x24e7bbe8  addiu       $a3, $a3, -0x4418
    ctx->pc = 0x58bcc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294949864));
    // 0x58bcc4: 0x2508bc40  addiu       $t0, $t0, -0x43C0
    ctx->pc = 0x58bcc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294949952));
    // 0x58bcc8: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x58bcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x58bccc: 0x2405006c  addiu       $a1, $zero, 0x6C
    ctx->pc = 0x58bcccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x58bcd0: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x58BCD0u;
    SET_GPR_U32(ctx, 31, 0x58BCD8u);
    ctx->pc = 0x58BCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BCD0u;
    // 0x58bcd4: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x58BCD0u, 0x58BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BCD8u;
label_58bcd8:
    // 0x58bcd8: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58bcd8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58bcdc: 0x8f849660  lw          $a0, -0x69A0($gp)
    ctx->pc = 0x58bcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940256)));
    // 0x58bce0: 0x24e7bc80  addiu       $a3, $a3, -0x4380
    ctx->pc = 0x58bce0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950016));
    // 0x58bce4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x58bce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x58bce8: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x58BCE8u;
    SET_GPR_U32(ctx, 31, 0x58BCF0u);
    ctx->pc = 0x58BCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BCE8u;
    // 0x58bcec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x58BCE8u, 0x58BCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BCF0u;
label_58bcf0:
    // 0x58bcf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58bcf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58bcf4: 0x3e00008  jr          $ra
    ctx->pc = 0x58BCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BCF4u;
        // 0x58bcf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58BCF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58BCFCu;
    // 0x58bcfc: 0x0  nop
    ctx->pc = 0x58bcfcu;
    // NOP
}

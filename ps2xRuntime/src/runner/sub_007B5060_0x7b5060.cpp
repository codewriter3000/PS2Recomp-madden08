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

// Function: sub_007B5060
// Address: 0x7b5060 - 0x7b50e0
void sub_007B5060_0x7b5060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B5060_0x7b5060");
#endif

    switch (ctx->pc) {
        case 0x7b50d0u: goto label_7b50d0;
        default: break;
    }

    ctx->pc = 0x7b5060u;

    // 0x7b5060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b5060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b5064: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x7b5064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x7b5068: 0x3c02007b  lui         $v0, 0x7B
    ctx->pc = 0x7b5068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)123 << 16));
    // 0x7b506c: 0x3c03007b  lui         $v1, 0x7B
    ctx->pc = 0x7b506cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)123 << 16));
    // 0x7b5070: 0x24424f78  addiu       $v0, $v0, 0x4F78
    ctx->pc = 0x7b5070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20344));
    // 0x7b5074: 0x24635058  addiu       $v1, $v1, 0x5058
    ctx->pc = 0x7b5074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20568));
    // 0x7b5078: 0x240c0010  addiu       $t4, $zero, 0x10
    ctx->pc = 0x7b5078u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7b507c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x7b507cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x7b5080: 0x3c05007b  lui         $a1, 0x7B
    ctx->pc = 0x7b5080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)123 << 16));
    // 0x7b5084: 0x3c06007b  lui         $a2, 0x7B
    ctx->pc = 0x7b5084u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)123 << 16));
    // 0x7b5088: 0x3c07007b  lui         $a3, 0x7B
    ctx->pc = 0x7b5088u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)123 << 16));
    // 0x7b508c: 0x3c08007b  lui         $t0, 0x7B
    ctx->pc = 0x7b508cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)123 << 16));
    // 0x7b5090: 0x3c09007b  lui         $t1, 0x7B
    ctx->pc = 0x7b5090u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)123 << 16));
    // 0x7b5094: 0x3c0a007b  lui         $t2, 0x7B
    ctx->pc = 0x7b5094u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)123 << 16));
    // 0x7b5098: 0x3c0b007b  lui         $t3, 0x7B
    ctx->pc = 0x7b5098u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)123 << 16));
    // 0x7b509c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7b509cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7b50a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7b50a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7b50a4: 0x24a54b58  addiu       $a1, $a1, 0x4B58
    ctx->pc = 0x7b50a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19288));
    // 0x7b50a8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7b50a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x7b50ac: 0x24c64b80  addiu       $a2, $a2, 0x4B80
    ctx->pc = 0x7b50acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19328));
    // 0x7b50b0: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x7b50b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x7b50b4: 0x24e74d88  addiu       $a3, $a3, 0x4D88
    ctx->pc = 0x7b50b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19848));
    // 0x7b50b8: 0x25084bb0  addiu       $t0, $t0, 0x4BB0
    ctx->pc = 0x7b50b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 19376));
    // 0x7b50bc: 0x25294da8  addiu       $t1, $t1, 0x4DA8
    ctx->pc = 0x7b50bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 19880));
    // 0x7b50c0: 0x254a4e68  addiu       $t2, $t2, 0x4E68
    ctx->pc = 0x7b50c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 20072));
    // 0x7b50c4: 0x256b4f48  addiu       $t3, $t3, 0x4F48
    ctx->pc = 0x7b50c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 20296));
    // 0x7b50c8: 0xc1ecda8  jal         func_7B36A0
    ctx->pc = 0x7B50C8u;
    SET_GPR_U32(ctx, 31, 0x7B50D0u);
    ctx->pc = 0x7B50CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B50C8u;
    // 0x7b50cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B36A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B36A0u, 0x7B50C8u, 0x7B50D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B50D0u;
label_7b50d0:
    // 0x7b50d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7b50d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b50d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B50D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B50D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B50D4u;
        // 0x7b50d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B50D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B50DCu;
    // 0x7b50dc: 0x0  nop
    ctx->pc = 0x7b50dcu;
    // NOP
}

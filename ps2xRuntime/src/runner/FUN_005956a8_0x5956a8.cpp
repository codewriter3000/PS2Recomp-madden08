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

// Function: FUN_005956a8
// Address: 0x5956a8 - 0x595718
void FUN_005956a8_0x5956a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005956a8_0x5956a8");
#endif

    switch (ctx->pc) {
        case 0x5956e4u: goto label_5956e4;
        case 0x595704u: goto label_595704;
        default: break;
    }

    ctx->pc = 0x5956a8u;

    // 0x5956a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5956a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5956ac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5956acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5956b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5956b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5956b4: 0x24424b98  addiu       $v0, $v0, 0x4B98
    ctx->pc = 0x5956b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19352));
    // 0x5956b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5956b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5956bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5956bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5956c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5956c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5956c4: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x5956c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x5956c8: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x5956c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5956cc: 0x9204000c  lbu         $a0, 0xC($s0)
    ctx->pc = 0x5956ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5956d0: 0x5480000d  bnel        $a0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5956D0u;
    {
        const bool branch_taken_0x5956d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x5956d0) {
            ctx->pc = 0x5956D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5956D0u;
            // 0x5956d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x595708u;
            goto label_595708;
        }
    }
    ctx->pc = 0x5956D8u;
    // 0x5956d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5956d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5956dc: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x5956DCu;
    SET_GPR_U32(ctx, 31, 0x5956E4u);
    ctx->pc = 0x5956E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5956DCu;
    // 0x5956e0: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x5956DCu, 0x5956E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5956E4u;
label_5956e4:
    // 0x5956e4: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x5956e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x5956e8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5956e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5956ec: 0x8f849700  lw          $a0, -0x6900($gp)
    ctx->pc = 0x5956ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940416)));
    // 0x5956f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5956f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5956f4: 0x25085680  addiu       $t0, $t0, 0x5680
    ctx->pc = 0x5956f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 22144));
    // 0x5956f8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x5956f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5956fc: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x5956FCu;
    SET_GPR_U32(ctx, 31, 0x595704u);
    ctx->pc = 0x595700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5956FCu;
    // 0x595700: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x5956FCu, 0x595704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595704u;
label_595704:
    // 0x595704: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x595704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_595708:
    // 0x595708: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x595708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59570c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59570cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x595710: 0x3e00008  jr          $ra
    ctx->pc = 0x595710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595710u;
        // 0x595714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595718u;
}

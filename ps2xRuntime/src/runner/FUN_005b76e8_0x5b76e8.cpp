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

// Function: FUN_005b76e8
// Address: 0x5b76e8 - 0x5b7760
void FUN_005b76e8_0x5b76e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b76e8_0x5b76e8");
#endif

    switch (ctx->pc) {
        case 0x5b7714u: goto label_5b7714;
        default: break;
    }

    ctx->pc = 0x5b76e8u;

    // 0x5b76e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b76e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5b76ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b76ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b76f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b76f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b76f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5b76f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b76f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b76f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5b76fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b76fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7700: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5b7700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b7704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b7708: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b7708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b770c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B770Cu;
    SET_GPR_U32(ctx, 31, 0x5B7714u);
    ctx->pc = 0x5B7710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B770Cu;
    // 0x5b7710: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B770Cu, 0x5B7714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7714u;
label_5b7714:
    // 0x5b7714: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x5b7714u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b7718: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5B7718u;
    {
        const bool branch_taken_0x5b7718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7718u;
        // 0x5b771c: 0x3c0700ff  lui         $a3, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7718) {
            ctx->pc = 0x5B7744u;
            goto label_5b7744;
        }
    }
    ctx->pc = 0x5B7720u;
    // 0x5b7720: 0x2111823  subu        $v1, $s0, $s1
    ctx->pc = 0x5b7720u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x5b7724: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x5b7724u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x5b7728: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x5b7728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x5b772c: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x5b772cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x5b7730: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5b7730u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5b7734: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B7734u;
    {
        const bool branch_taken_0x5b7734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B7738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7734u;
        // 0x5b7738: 0x2321023  subu        $v0, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7734) {
            ctx->pc = 0x5B7740u;
            goto label_5b7740;
        }
    }
    ctx->pc = 0x5B773Cu;
    // 0x5b773c: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x5b773cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_5b7740:
    // 0x5b7740: 0x478024  and         $s0, $v0, $a3
    ctx->pc = 0x5b7740u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_5b7744:
    // 0x5b7744: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5b7744u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7748: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b7748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b774c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b774cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b7750: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b7750u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b7754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b7754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b7758: 0x3e00008  jr          $ra
    ctx->pc = 0x5B7758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7758u;
        // 0x5b775c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7760u;
}

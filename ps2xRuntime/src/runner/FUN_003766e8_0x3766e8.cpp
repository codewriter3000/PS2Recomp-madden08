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

// Function: FUN_003766e8
// Address: 0x3766e8 - 0x376740
void FUN_003766e8_0x3766e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003766e8_0x3766e8");
#endif

    switch (ctx->pc) {
        case 0x376700u: goto label_376700;
        case 0x376708u: goto label_376708;
        case 0x37671cu: goto label_37671c;
        default: break;
    }

    ctx->pc = 0x3766e8u;

    // 0x3766e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3766e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3766ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3766ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3766f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3766f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3766f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3766f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3766f8: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3766F8u;
    SET_GPR_U32(ctx, 31, 0x376700u);
    ctx->pc = 0x3766FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3766F8u;
    // 0x3766fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3766F8u, 0x376700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376700u;
label_376700:
    // 0x376700: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x376700u;
    SET_GPR_U32(ctx, 31, 0x376708u);
    ctx->pc = 0x376704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376700u;
    // 0x376704: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x376700u, 0x376708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376708u;
label_376708:
    // 0x376708: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x376708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37670c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x37670cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376710: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x376710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x376714: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x376714u;
    SET_GPR_U32(ctx, 31, 0x37671Cu);
    ctx->pc = 0x376718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376714u;
    // 0x376718: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x376714u, 0x37671Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37671Cu;
label_37671c:
    // 0x37671c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37671cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x376720: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x376720u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376724: 0x2463cb70  addiu       $v1, $v1, -0x3490
    ctx->pc = 0x376724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953840));
    // 0x376728: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x376728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37672c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x37672cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x376730: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x376730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x376734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376738: 0x3e00008  jr          $ra
    ctx->pc = 0x376738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376738u;
        // 0x37673c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376740u;
}

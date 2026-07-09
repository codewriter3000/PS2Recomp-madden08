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

// Function: FUN_006106f0
// Address: 0x6106f0 - 0x610758
void FUN_006106f0_0x6106f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006106f0_0x6106f0");
#endif

    switch (ctx->pc) {
        case 0x610714u: goto label_610714;
        default: break;
    }

    ctx->pc = 0x6106f0u;

    // 0x6106f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6106f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6106f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6106f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6106f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6106f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6106fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6106fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x610700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x610704: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x610704u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610708: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x610708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61070c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x61070Cu;
    SET_GPR_U32(ctx, 31, 0x610714u);
    ctx->pc = 0x610710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61070Cu;
    // 0x610710: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x61070Cu, 0x610714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610714u;
label_610714:
    // 0x610714: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x610714u;
    {
        const bool branch_taken_0x610714 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x610718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610714u;
        // 0x610718: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610714) {
            ctx->pc = 0x610740u;
            goto label_610740;
        }
    }
    ctx->pc = 0x61071Cu;
    // 0x61071c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x61071cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x610720: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x610720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x610724: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x610724u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x610728: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x610728u;
    {
        const bool branch_taken_0x610728 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x61072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610728u;
        // 0x61072c: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610728) {
            ctx->pc = 0x610738u;
            goto label_610738;
        }
    }
    ctx->pc = 0x610730u;
    // 0x610730: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x610730u;
    {
        const bool branch_taken_0x610730 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x610734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610730u;
        // 0x610734: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610730) {
            ctx->pc = 0x610740u;
            goto label_610740;
        }
    }
    ctx->pc = 0x610738u;
label_610738:
    // 0x610738: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x610738u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61073c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x61073cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_610740:
    // 0x610740: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x610740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x610744: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x610744u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x610748: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x610748u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61074c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61074cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x610750: 0x3e00008  jr          $ra
    ctx->pc = 0x610750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610750u;
        // 0x610754: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610758u;
}

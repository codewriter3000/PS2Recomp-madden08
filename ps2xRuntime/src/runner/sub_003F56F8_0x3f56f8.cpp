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

// Function: sub_003F56F8
// Address: 0x3f56f8 - 0x3f5748
void sub_003F56F8_0x3f56f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F56F8_0x3f56f8");
#endif

    switch (ctx->pc) {
        case 0x3f570cu: goto label_3f570c;
        case 0x3f5720u: goto label_3f5720;
        case 0x3f5734u: goto label_3f5734;
        default: break;
    }

    ctx->pc = 0x3f56f8u;

    // 0x3f56f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f56f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f56fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f56fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f5700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f5700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f5704: 0xc0fd694  jal         func_3F5A50
    ctx->pc = 0x3F5704u;
    SET_GPR_U32(ctx, 31, 0x3F570Cu);
    ctx->pc = 0x3F5708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5704u;
    // 0x3f5708: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F5A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F5A50u, 0x3F5704u, 0x3F570Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F570Cu;
label_3f570c:
    // 0x3f570c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3f570cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f5710: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F5710u;
    {
        const bool branch_taken_0x3f5710 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5710) {
            ctx->pc = 0x3F5714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F5710u;
            // 0x3f5714: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F5724u;
            goto label_3f5724;
        }
    }
    ctx->pc = 0x3F5718u;
    // 0x3f5718: 0xc0fe822  jal         func_3FA088
    ctx->pc = 0x3F5718u;
    SET_GPR_U32(ctx, 31, 0x3F5720u);
    ctx->pc = 0x3FA088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA088u, 0x3F5718u, 0x3F5720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5720u;
label_3f5720:
    // 0x3f5720: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f5720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f5724:
    // 0x3f5724: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3f5724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
    // 0x3f5728: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x3f5728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x3f572c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F572Cu;
    SET_GPR_U32(ctx, 31, 0x3F5734u);
    ctx->pc = 0x3F5730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F572Cu;
    // 0x3f5730: 0x34a5636b  ori         $a1, $a1, 0x636B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25451);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F572Cu, 0x3F5734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5734u;
label_3f5734:
    // 0x3f5734: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f5734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f5738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f5738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f573c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F573Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F5740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F573Cu;
        // 0x3f5740: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F573Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F5744u;
    // 0x3f5744: 0x0  nop
    ctx->pc = 0x3f5744u;
    // NOP
}

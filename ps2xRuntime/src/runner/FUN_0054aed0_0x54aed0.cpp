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

// Function: FUN_0054aed0
// Address: 0x54aed0 - 0x54af60
void FUN_0054aed0_0x54aed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054aed0_0x54aed0");
#endif

    switch (ctx->pc) {
        case 0x54af00u: goto label_54af00;
        case 0x54af3cu: goto label_54af3c;
        default: break;
    }

    ctx->pc = 0x54aed0u;

    // 0x54aed0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54aed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54aed4: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54aed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54aed8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54aed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54aedc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54aedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54aee0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54aee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54aee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54aee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54aee8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x54aee8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54aeec: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x54AEECu;
    {
        const bool branch_taken_0x54aeec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54AEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AEECu;
        // 0x54aef0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54aeec) {
            ctx->pc = 0x54AF48u;
            goto label_54af48;
        }
    }
    ctx->pc = 0x54AEF4u;
    // 0x54aef4: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x54aef4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x54aef8: 0x36317fff  ori         $s1, $s1, 0x7FFF
    ctx->pc = 0x54aef8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32767);
    // 0x54aefc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54aefcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54af00:
    // 0x54af00: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54af00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54af04: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x54af04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54af08: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x54af08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x54af0c: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x54af0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x54af10: 0x30820400  andi        $v0, $a0, 0x400
    ctx->pc = 0x54af10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1024);
    // 0x54af14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x54AF14u;
    {
        const bool branch_taken_0x54af14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AF14u;
        // 0x54af18: 0x911024  and         $v0, $a0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54af14) {
            ctx->pc = 0x54AF28u;
            goto label_54af28;
        }
    }
    ctx->pc = 0x54AF1Cu;
    // 0x54af1c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x54af1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x54af20: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x54AF20u;
    {
        const bool branch_taken_0x54af20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AF20u;
        // 0x54af24: 0x911024  and         $v0, $a0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54af20) {
            ctx->pc = 0x54AF3Cu;
            goto label_54af3c;
        }
    }
    ctx->pc = 0x54AF28u;
label_54af28:
    // 0x54af28: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x54af28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x54af2c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x54AF2Cu;
    {
        const bool branch_taken_0x54af2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x54AF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AF2Cu;
        // 0x54af30: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54af2c) {
            ctx->pc = 0x54AF3Cu;
            goto label_54af3c;
        }
    }
    ctx->pc = 0x54AF34u;
    // 0x54af34: 0xc16068e  jal         func_581A38
    ctx->pc = 0x54AF34u;
    SET_GPR_U32(ctx, 31, 0x54AF3Cu);
    ctx->pc = 0x54AF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AF34u;
    // 0x54af38: 0x246501b0  addiu       $a1, $v1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x54AF34u, 0x54AF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AF3Cu;
label_54af3c:
    // 0x54af3c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x54af3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x54af40: 0x1600ffef  bnez        $s0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x54AF40u;
    {
        const bool branch_taken_0x54af40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x54AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AF40u;
        // 0x54af44: 0x26520aa0  addiu       $s2, $s2, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54af40) {
            ctx->pc = 0x54AF00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54af00;
        }
    }
    ctx->pc = 0x54AF48u;
label_54af48:
    // 0x54af48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54af48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54af4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54af4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54af50: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54af50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54af54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54af54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54af58: 0x3e00008  jr          $ra
    ctx->pc = 0x54AF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AF58u;
        // 0x54af5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54AF58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54AF60u;
}

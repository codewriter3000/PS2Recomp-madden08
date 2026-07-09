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

// Function: sub_004A4438
// Address: 0x4a4438 - 0x4a44c8
void sub_004A4438_0x4a4438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A4438_0x4a4438");
#endif

    switch (ctx->pc) {
        case 0x4a444cu: goto label_4a444c;
        case 0x4a445cu: goto label_4a445c;
        case 0x4a4478u: goto label_4a4478;
        default: break;
    }

    ctx->pc = 0x4a4438u;

    // 0x4a4438: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a4438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a443c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a443cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a4440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a4440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a4444: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A4444u;
    SET_GPR_U32(ctx, 31, 0x4A444Cu);
    ctx->pc = 0x4A4448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4444u;
    // 0x4a4448: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A4444u, 0x4A444Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A444Cu;
label_4a444c:
    // 0x4a444c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a444cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4450: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a4450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a4454: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A4454u;
    SET_GPR_U32(ctx, 31, 0x4A445Cu);
    ctx->pc = 0x4A4458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4454u;
    // 0x4a4458: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A4454u, 0x4A445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A445Cu;
label_4a445c:
    // 0x4a445c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4a445cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4460: 0x94e20004  lhu         $v0, 0x4($a3)
    ctx->pc = 0x4a4460u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x4a4464: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4A4464u;
    {
        const bool branch_taken_0x4a4464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4464u;
        // 0x4a4468: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4464) {
            ctx->pc = 0x4A44B4u;
            goto label_4a44b4;
        }
    }
    ctx->pc = 0x4A446Cu;
    // 0x4a446c: 0x260800ec  addiu       $t0, $s0, 0xEC
    ctx->pc = 0x4a446cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 236));
    // 0x4a4470: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x4a4470u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x4a4474: 0x0  nop
    ctx->pc = 0x4a4474u;
    // NOP
label_4a4478:
    // 0x4a4478: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x4a4478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x4a447c: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x4a447cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x4a4480: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x4a4480u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a4484: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x4a4484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4a4488: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4a4488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4a448c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x4a448cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x4a4490: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x4a4490u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x4a4494: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x4a4494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4a4498: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4a4498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4a449c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x4a449cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x4a44a0: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x4a44a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x4a44a4: 0x94e30004  lhu         $v1, 0x4($a3)
    ctx->pc = 0x4a44a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x4a44a8: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x4a44a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4a44ac: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x4A44ACu;
    {
        const bool branch_taken_0x4a44ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A44ACu;
        // 0x4a44b0: 0x62880  sll         $a1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a44ac) {
            ctx->pc = 0x4A4478u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a4478;
        }
    }
    ctx->pc = 0x4A44B4u;
label_4a44b4:
    // 0x4a44b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a44b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a44b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a44b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a44bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A44BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A44C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A44BCu;
        // 0x4a44c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A44BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A44C4u;
    // 0x4a44c4: 0x0  nop
    ctx->pc = 0x4a44c4u;
    // NOP
}

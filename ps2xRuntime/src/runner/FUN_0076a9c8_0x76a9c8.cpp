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

// Function: FUN_0076a9c8
// Address: 0x76a9c8 - 0x76aa60
void FUN_0076a9c8_0x76a9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076a9c8_0x76a9c8");
#endif

    switch (ctx->pc) {
        case 0x76a9e8u: goto label_76a9e8;
        case 0x76a9fcu: goto label_76a9fc;
        case 0x76aa18u: goto label_76aa18;
        case 0x76aa3cu: goto label_76aa3c;
        default: break;
    }

    ctx->pc = 0x76a9c8u;

    // 0x76a9c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x76a9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x76a9cc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76a9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76a9d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x76a9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x76a9d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x76a9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x76a9d8: 0x2450d250  addiu       $s0, $v0, -0x2DB0
    ctx->pc = 0x76a9d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955600));
    // 0x76a9dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76a9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76a9e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x76a9e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a9e4: 0x0  nop
    ctx->pc = 0x76a9e4u;
    // NOP
label_76a9e8:
    // 0x76a9e8: 0x92020028  lbu         $v0, 0x28($s0)
    ctx->pc = 0x76a9e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x76a9ec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x76A9ECu;
    {
        const bool branch_taken_0x76a9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76a9ec) {
            ctx->pc = 0x76A9F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76A9ECu;
            // 0x76a9f0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76AA00u;
            goto label_76aa00;
        }
    }
    ctx->pc = 0x76A9F4u;
    // 0x76a9f4: 0xc1d4ce0  jal         func_753380
    ctx->pc = 0x76A9F4u;
    SET_GPR_U32(ctx, 31, 0x76A9FCu);
    ctx->pc = 0x76A9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A9F4u;
    // 0x76a9f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753380u, 0x76A9F4u, 0x76A9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A9FCu;
label_76a9fc:
    // 0x76a9fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x76a9fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_76aa00:
    // 0x76aa00: 0x1220fff9  beqz        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x76AA00u;
    {
        const bool branch_taken_0x76aa00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x76AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AA00u;
        // 0x76aa04: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76aa00) {
            ctx->pc = 0x76A9E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76a9e8;
        }
    }
    ctx->pc = 0x76AA08u;
    // 0x76aa08: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76aa08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76aa0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76aa0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76aa10: 0x2443d0d0  addiu       $v1, $v0, -0x2F30
    ctx->pc = 0x76aa10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955216));
    // 0x76aa14: 0x0  nop
    ctx->pc = 0x76aa14u;
    // NOP
label_76aa18:
    // 0x76aa18: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x76aa18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x76aa1c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x76aa1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x76aa20: 0x2c820060  sltiu       $v0, $a0, 0x60
    ctx->pc = 0x76aa20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)96) ? 1 : 0);
    // 0x76aa24: 0x0  nop
    ctx->pc = 0x76aa24u;
    // NOP
    // 0x76aa28: 0x0  nop
    ctx->pc = 0x76aa28u;
    // NOP
    // 0x76aa2c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x76AA2Cu;
    {
        const bool branch_taken_0x76aa2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AA2Cu;
        // 0x76aa30: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76aa2c) {
            ctx->pc = 0x76AA18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76aa18;
        }
    }
    ctx->pc = 0x76AA34u;
    // 0x76aa34: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x76AA34u;
    SET_GPR_U32(ctx, 31, 0x76AA3Cu);
    ctx->pc = 0x76AA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AA34u;
    // 0x76aa38: 0x8f84d268  lw          $a0, -0x2D98($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955624)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x76AA34u, 0x76AA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AA3Cu;
label_76aa3c:
    // 0x76aa3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x76aa3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76aa40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x76aa40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76aa44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76aa44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76aa48: 0xaf80d268  sw          $zero, -0x2D98($gp)
    ctx->pc = 0x76aa48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955624), GPR_U32(ctx, 0));
    // 0x76aa4c: 0xa380d264  sb          $zero, -0x2D9C($gp)
    ctx->pc = 0x76aa4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955620), (uint8_t)GPR_U32(ctx, 0));
    // 0x76aa50: 0xa780d266  sh          $zero, -0x2D9A($gp)
    ctx->pc = 0x76aa50u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294955622), (uint16_t)GPR_U32(ctx, 0));
    // 0x76aa54: 0xa380d26c  sb          $zero, -0x2D94($gp)
    ctx->pc = 0x76aa54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955628), (uint8_t)GPR_U32(ctx, 0));
    // 0x76aa58: 0x3e00008  jr          $ra
    ctx->pc = 0x76AA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AA58u;
        // 0x76aa5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76AA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76AA60u;
}

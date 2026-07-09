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

// Function: FUN_005a8a90
// Address: 0x5a8a90 - 0x5a8b38
void FUN_005a8a90_0x5a8a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a8a90_0x5a8a90");
#endif

    switch (ctx->pc) {
        case 0x5a8ab8u: goto label_5a8ab8;
        case 0x5a8b10u: goto label_5a8b10;
        default: break;
    }

    ctx->pc = 0x5a8a90u;

    // 0x5a8a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a8a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a8a94: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a8a94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a8a98: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a8a98u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8a9c: 0x10800023  beqz        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5A8A9Cu;
    {
        const bool branch_taken_0x5a8a9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A8AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8A9Cu;
        // 0x5a8aa0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8a9c) {
            ctx->pc = 0x5A8B2Cu;
            goto label_5a8b2c;
        }
    }
    ctx->pc = 0x5A8AA4u;
    // 0x5a8aa4: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x5a8aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x5a8aa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a8aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8aac: 0x34a5413c  ori         $a1, $a1, 0x413C
    ctx->pc = 0x5a8aacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16700);
    // 0x5a8ab0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x5A8AB0u;
    SET_GPR_U32(ctx, 31, 0x5A8AB8u);
    ctx->pc = 0x5A8AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8AB0u;
    // 0x5a8ab4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x5A8AB0u, 0x5A8AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8AB8u;
label_5a8ab8:
    // 0x5a8ab8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5a8ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5a8abc: 0x8ca52828  lw          $a1, 0x2828($a1)
    ctx->pc = 0x5a8abcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8ac0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5a8ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5a8ac4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5a8ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5a8ac8: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5a8ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5a8acc: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x5a8accu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x5a8ad0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x5a8ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5a8ad4: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x5a8ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x5a8ad8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x5a8ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a8adc: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x5a8adcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x5a8ae0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5a8ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5a8ae4: 0xac822048  sw          $v0, 0x2048($a0)
    ctx->pc = 0x5a8ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8264), GPR_U32(ctx, 2));
    // 0x5a8ae8: 0x2463d288  addiu       $v1, $v1, -0x2D78
    ctx->pc = 0x5a8ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955656));
    // 0x5a8aec: 0xac82204c  sw          $v0, 0x204C($a0)
    ctx->pc = 0x5a8aecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8268), GPR_U32(ctx, 2));
    // 0x5a8af0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x5a8af0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a8af4: 0xac822050  sw          $v0, 0x2050($a0)
    ctx->pc = 0x5a8af4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8272), GPR_U32(ctx, 2));
    // 0x5a8af8: 0x24680028  addiu       $t0, $v1, 0x28
    ctx->pc = 0x5a8af8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x5a8afc: 0xaca60024  sw          $a2, 0x24($a1)
    ctx->pc = 0x5a8afcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 6));
    // 0x5a8b00: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5a8b00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8b04: 0xac862068  sw          $a2, 0x2068($a0)
    ctx->pc = 0x5a8b04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8296), GPR_U32(ctx, 6));
    // 0x5a8b08: 0xac620058  sw          $v0, 0x58($v1)
    ctx->pc = 0x5a8b08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x92D2E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92D2E0u, _value); } while (0);
    // 0x5a8b0c: 0x0  nop
    ctx->pc = 0x5a8b0cu;
    // NOP
label_5a8b10:
    // 0x5a8b10: 0xad090000  sw          $t1, 0x0($t0)
    ctx->pc = 0x5a8b10u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
    // 0x5a8b14: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x5a8b14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5a8b18: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x5a8b18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5a8b1c: 0x0  nop
    ctx->pc = 0x5a8b1cu;
    // NOP
    // 0x5a8b20: 0x0  nop
    ctx->pc = 0x5a8b20u;
    // NOP
    // 0x5a8b24: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5A8B24u;
    {
        const bool branch_taken_0x5a8b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A8B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8B24u;
        // 0x5a8b28: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8b24) {
            ctx->pc = 0x5A8B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a8b10;
        }
    }
    ctx->pc = 0x5A8B2Cu;
label_5a8b2c:
    // 0x5a8b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a8b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a8b30: 0x3e00008  jr          $ra
    ctx->pc = 0x5A8B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A8B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8B30u;
        // 0x5a8b34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A8B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A8B38u;
}

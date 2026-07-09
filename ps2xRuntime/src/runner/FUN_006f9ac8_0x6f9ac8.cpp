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

// Function: FUN_006f9ac8
// Address: 0x6f9ac8 - 0x6f9b18
void FUN_006f9ac8_0x6f9ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9ac8_0x6f9ac8");
#endif

    switch (ctx->pc) {
        case 0x6f9ac8u: goto label_6f9ac8;
        case 0x6f9accu: goto label_6f9acc;
        case 0x6f9ad0u: goto label_6f9ad0;
        case 0x6f9ad4u: goto label_6f9ad4;
        case 0x6f9ad8u: goto label_6f9ad8;
        case 0x6f9adcu: goto label_6f9adc;
        case 0x6f9ae0u: goto label_6f9ae0;
        case 0x6f9ae4u: goto label_6f9ae4;
        case 0x6f9ae8u: goto label_6f9ae8;
        case 0x6f9aecu: goto label_6f9aec;
        case 0x6f9af0u: goto label_6f9af0;
        case 0x6f9af4u: goto label_6f9af4;
        case 0x6f9af8u: goto label_6f9af8;
        case 0x6f9afcu: goto label_6f9afc;
        case 0x6f9b00u: goto label_6f9b00;
        case 0x6f9b04u: goto label_6f9b04;
        case 0x6f9b08u: goto label_6f9b08;
        case 0x6f9b0cu: goto label_6f9b0c;
        case 0x6f9b10u: goto label_6f9b10;
        case 0x6f9b14u: goto label_6f9b14;
        default: break;
    }

    ctx->pc = 0x6f9ac8u;

label_6f9ac8:
    // 0x6f9ac8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f9ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_6f9acc:
    // 0x6f9acc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9ad0:
    // 0x6f9ad0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f9ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_6f9ad4:
    // 0x6f9ad4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f9ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_6f9ad8:
    // 0x6f9ad8: 0x2450dbd8  addiu       $s0, $v0, -0x2428
    ctx->pc = 0x6f9ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958040));
label_6f9adc:
    // 0x6f9adc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9ae0:
    // 0x6f9ae0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6f9ae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f9ae4:
    // 0x6f9ae4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6f9ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6f9ae8:
    // 0x6f9ae8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6f9ae8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6f9aec:
    // 0x6f9aec: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x6f9aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_6f9af0:
    // 0x6f9af0: 0x60f809  jalr        $v1
label_6f9af4:
    if (ctx->pc == 0x6F9AF4u) {
        ctx->pc = 0x6F9AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9AF0u;
        // 0x6f9af4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9AF8u;
        goto label_6f9af8;
    }
    ctx->pc = 0x6F9AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6F9AF8u);
        ctx->pc = 0x6F9AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9AF0u;
        // 0x6f9af4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9AF0u, 0x6F9AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9AF8u;
label_6f9af8:
    // 0x6f9af8: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x6f9af8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9afc:
    // 0x6f9afc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_6f9b00:
    if (ctx->pc == 0x6F9B00u) {
        ctx->pc = 0x6F9B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9AFCu;
        // 0x6f9b00: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9B04u;
        goto label_6f9b04;
    }
    ctx->pc = 0x6F9AFCu;
    {
        const bool branch_taken_0x6f9afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f9afc) {
            ctx->pc = 0x6F9B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F9AFCu;
            // 0x6f9b00: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F9AE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f9ae8;
        }
    }
    ctx->pc = 0x6F9B04u;
label_6f9b04:
    // 0x6f9b04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f9b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6f9b08:
    // 0x6f9b08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f9b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6f9b0c:
    // 0x6f9b0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9b10:
    // 0x6f9b10: 0x3e00008  jr          $ra
label_6f9b14:
    if (ctx->pc == 0x6F9B14u) {
        ctx->pc = 0x6F9B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9B10u;
        // 0x6f9b14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9B18u;
        goto label_fallthrough_0x6f9b10;
    }
    ctx->pc = 0x6F9B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9B10u;
        // 0x6f9b14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9b10:
    ctx->pc = 0x6F9B18u;
}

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

// Function: FUN_006fe5a0
// Address: 0x6fe5a0 - 0x6fe604
void FUN_006fe5a0_0x6fe5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe5a0_0x6fe5a0");
#endif

    switch (ctx->pc) {
        case 0x6fe5a0u: goto label_6fe5a0;
        case 0x6fe5a4u: goto label_6fe5a4;
        case 0x6fe5a8u: goto label_6fe5a8;
        case 0x6fe5acu: goto label_6fe5ac;
        case 0x6fe5b0u: goto label_6fe5b0;
        case 0x6fe5b4u: goto label_6fe5b4;
        case 0x6fe5b8u: goto label_6fe5b8;
        case 0x6fe5bcu: goto label_6fe5bc;
        case 0x6fe5c0u: goto label_6fe5c0;
        case 0x6fe5c4u: goto label_6fe5c4;
        case 0x6fe5c8u: goto label_6fe5c8;
        case 0x6fe5ccu: goto label_6fe5cc;
        case 0x6fe5d0u: goto label_6fe5d0;
        case 0x6fe5d4u: goto label_6fe5d4;
        case 0x6fe5d8u: goto label_6fe5d8;
        case 0x6fe5dcu: goto label_6fe5dc;
        case 0x6fe5e0u: goto label_6fe5e0;
        case 0x6fe5e4u: goto label_6fe5e4;
        case 0x6fe5e8u: goto label_6fe5e8;
        case 0x6fe5ecu: goto label_6fe5ec;
        case 0x6fe5f0u: goto label_6fe5f0;
        case 0x6fe5f4u: goto label_6fe5f4;
        case 0x6fe5f8u: goto label_6fe5f8;
        case 0x6fe5fcu: goto label_6fe5fc;
        case 0x6fe600u: goto label_6fe600;
        default: break;
    }

    ctx->pc = 0x6fe5a0u;

label_6fe5a0:
    // 0x6fe5a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6fe5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_6fe5a4:
    // 0x6fe5a4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe5a8:
    // 0x6fe5a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6fe5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_6fe5ac:
    // 0x6fe5ac: 0x2442e100  addiu       $v0, $v0, -0x1F00
    ctx->pc = 0x6fe5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
label_6fe5b0:
    // 0x6fe5b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6fe5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_6fe5b4:
    // 0x6fe5b4: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x6fe5b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_6fe5b8:
    // 0x6fe5b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6fe5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_6fe5bc:
    // 0x6fe5bc: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6fe5bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6fe5c0:
    // 0x6fe5c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe5c4:
    // 0x6fe5c4: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x6fe5c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6fe5c8:
    // 0x6fe5c8: 0xaf80c84c  sw          $zero, -0x37B4($gp)
    ctx->pc = 0x6fe5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953036), GPR_U32(ctx, 0));
label_6fe5cc:
    // 0x6fe5cc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6fe5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6fe5d0:
    // 0x6fe5d0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6fe5d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_6fe5d4:
    // 0x6fe5d4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x6fe5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_6fe5d8:
    // 0x6fe5d8: 0x40f809  jalr        $v0
label_6fe5dc:
    if (ctx->pc == 0x6FE5DCu) {
        ctx->pc = 0x6FE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE5D8u;
        // 0x6fe5dc: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE5E0u;
        goto label_6fe5e0;
    }
    ctx->pc = 0x6FE5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE5E0u);
        ctx->pc = 0x6FE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE5D8u;
        // 0x6fe5dc: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE5D8u, 0x6FE5E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE5E0u;
label_6fe5e0:
    // 0x6fe5e0: 0x0  nop
    ctx->pc = 0x6fe5e0u;
    // NOP
label_6fe5e4:
    // 0x6fe5e4: 0x5632fffa  bnel        $s1, $s2, . + 4 + (-0x6 << 2)
label_6fe5e8:
    if (ctx->pc == 0x6FE5E8u) {
        ctx->pc = 0x6FE5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE5E4u;
        // 0x6fe5e8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE5ECu;
        goto label_6fe5ec;
    }
    ctx->pc = 0x6FE5E4u;
    {
        const bool branch_taken_0x6fe5e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x6fe5e4) {
            ctx->pc = 0x6FE5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FE5E4u;
            // 0x6fe5e8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FE5D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fe5d0;
        }
    }
    ctx->pc = 0x6FE5ECu;
label_6fe5ec:
    // 0x6fe5ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6fe5ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6fe5f0:
    // 0x6fe5f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6fe5f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6fe5f4:
    // 0x6fe5f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6fe5f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6fe5f8:
    // 0x6fe5f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe5fc:
    // 0x6fe5fc: 0x3e00008  jr          $ra
label_6fe600:
    if (ctx->pc == 0x6FE600u) {
        ctx->pc = 0x6FE600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE5FCu;
        // 0x6fe600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE604u;
        goto label_fallthrough_0x6fe5fc;
    }
    ctx->pc = 0x6FE5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE5FCu;
        // 0x6fe600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe5fc:
    ctx->pc = 0x6FE604u;
}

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

// Function: FUN_00282f98
// Address: 0x282f98 - 0x283000
void FUN_00282f98_0x282f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00282f98_0x282f98");
#endif

    switch (ctx->pc) {
        case 0x282fc0u: goto label_282fc0;
        default: break;
    }

    ctx->pc = 0x282f98u;

    // 0x282f98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x282f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x282f9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x282f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x282fa0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x282fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x282fa4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x282fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x282fa8: 0x8e0256f8  lw          $v0, 0x56F8($s0)
    ctx->pc = 0x282fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8856F8u));
    // 0x282fac: 0x261156f8  addiu       $s1, $s0, 0x56F8
    ctx->pc = 0x282facu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 22264));
    // 0x282fb0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x282FB0u;
    {
        const bool branch_taken_0x282fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282FB0u;
        // 0x282fb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282fb0) {
            ctx->pc = 0x282FECu;
            goto label_282fec;
        }
    }
    ctx->pc = 0x282FB8u;
    // 0x282fb8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x282FB8u;
    SET_GPR_U32(ctx, 31, 0x282FC0u);
    ctx->pc = 0x282FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282FB8u;
    // 0x282fbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x282FB8u, 0x282FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282FC0u;
label_282fc0:
    // 0x282fc0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x282fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x282fc4: 0xae0056f8  sw          $zero, 0x56F8($s0)
    ctx->pc = 0x282fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 22264), GPR_U32(ctx, 0));
    // 0x282fc8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x282fc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x282fcc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x282fccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x282fd0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x282fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x282fd4: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x282fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x282fd8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x282fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x282fdc: 0xaf84f548  sw          $a0, -0xAB8($gp)
    ctx->pc = 0x282fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964552), GPR_U32(ctx, 4));
    // 0x282fe0: 0xaf82f54c  sw          $v0, -0xAB4($gp)
    ctx->pc = 0x282fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964556), GPR_U32(ctx, 2));
    // 0x282fe4: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x282fe4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x282fe8: 0xa780f544  sh          $zero, -0xABC($gp)
    ctx->pc = 0x282fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964548), (uint16_t)GPR_U32(ctx, 0));
label_282fec:
    // 0x282fec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x282fecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282ff0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x282ff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x282ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x282FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282FF8u;
        // 0x282ffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283000u;
}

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

// Function: sub_002AC260
// Address: 0x2ac260 - 0x2ac2f8
void sub_002AC260_0x2ac260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AC260_0x2ac260");
#endif

    switch (ctx->pc) {
        case 0x2ac2acu: goto label_2ac2ac;
        case 0x2ac2d0u: goto label_2ac2d0;
        default: break;
    }

    ctx->pc = 0x2ac260u;

    // 0x2ac260: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ac260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ac264: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2ac264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2ac268: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ac268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ac26c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ac26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac270: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2ac270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac274: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2ac274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2ac278: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2ac278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2ac27c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ac27cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ac280: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ac280u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac284: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x2ac284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2ac288: 0x8f880148  lw          $t0, 0x148($gp)
    ctx->pc = 0x2ac288u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ac28c: 0x24a5fc90  addiu       $a1, $a1, -0x370
    ctx->pc = 0x2ac28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966416));
    // 0x2ac290: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ac290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ac294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ac294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac298: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2ac298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2ac29c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ac29cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac2a0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2ac2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2ac2a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AC2A4u;
    SET_GPR_U32(ctx, 31, 0x2AC2ACu);
    ctx->pc = 0x2AC2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC2A4u;
    // 0x2ac2a8: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AC2A4u, 0x2AC2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC2ACu;
label_2ac2ac:
    // 0x2ac2ac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AC2ACu;
    {
        const bool branch_taken_0x2ac2ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC2ACu;
        // 0x2ac2b0: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac2ac) {
            ctx->pc = 0x2AC2D0u;
            goto label_2ac2d0;
        }
    }
    ctx->pc = 0x2AC2B4u;
    // 0x2ac2b4: 0x8f880148  lw          $t0, 0x148($gp)
    ctx->pc = 0x2ac2b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ac2b8: 0x24a5fce8  addiu       $a1, $a1, -0x318
    ctx->pc = 0x2ac2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966504));
    // 0x2ac2bc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ac2bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac2c0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2ac2c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac2c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ac2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac2c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AC2C8u;
    SET_GPR_U32(ctx, 31, 0x2AC2D0u);
    ctx->pc = 0x2AC2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC2C8u;
    // 0x2ac2cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AC2C8u, 0x2AC2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC2D0u;
label_2ac2d0:
    // 0x2ac2d0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2ac2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac2d4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2ac2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ac2d8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2ac2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x2ac2dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2ac2dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ac2e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2ac2e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ac2e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ac2e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ac2e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ac2e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ac2ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC2ECu;
        // 0x2ac2f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC2F4u;
    // 0x2ac2f4: 0x0  nop
    ctx->pc = 0x2ac2f4u;
    // NOP
}

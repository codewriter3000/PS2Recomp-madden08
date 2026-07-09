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

// Function: FUN_002c4260
// Address: 0x2c4260 - 0x2c42f4
void FUN_002c4260_0x2c4260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c4260_0x2c4260");
#endif

    switch (ctx->pc) {
        case 0x2c42a8u: goto label_2c42a8;
        case 0x2c42b0u: goto label_2c42b0;
        case 0x2c42c8u: goto label_2c42c8;
        case 0x2c42d0u: goto label_2c42d0;
        case 0x2c42e0u: goto label_2c42e0;
        default: break;
    }

    ctx->pc = 0x2c4260u;

    // 0x2c4260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c4260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c4264: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c4264u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c4268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c426c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c426cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c4270: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c4270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4274: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4274u;
    {
        const bool branch_taken_0x2c4274 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4274u;
        // 0x2c4278: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4274) {
            ctx->pc = 0x2C4290u;
            goto label_2c4290;
        }
    }
    ctx->pc = 0x2C427Cu;
    // 0x2c427c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c427cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c4280: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c4280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4284: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c4288: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c4288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c428c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c428cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c4290:
    // 0x2c4290: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C4290u;
    {
        const bool branch_taken_0x2c4290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4290u;
        // 0x2c4294: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4290) {
            ctx->pc = 0x2C42E4u;
            goto label_2c42e4;
        }
    }
    ctx->pc = 0x2C4298u;
    // 0x2c4298: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c4298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c429c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2c429cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c42a0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C42A0u;
    SET_GPR_U32(ctx, 31, 0x2C42A8u);
    ctx->pc = 0x2C42A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C42A0u;
    // 0x2c42a4: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C42A0u, 0x2C42A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C42A8u;
label_2c42a8:
    // 0x2c42a8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C42A8u;
    SET_GPR_U32(ctx, 31, 0x2C42B0u);
    ctx->pc = 0x2C42ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C42A8u;
    // 0x2c42ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C42A8u, 0x2C42B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C42B0u;
label_2c42b0:
    // 0x2c42b0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2c42b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c42b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c42b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c42b8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2c42b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2c42bc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c42bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c42c0: 0xc0b0fb4  jal         func_2C3ED0
    ctx->pc = 0x2C42C0u;
    SET_GPR_U32(ctx, 31, 0x2C42C8u);
    ctx->pc = 0x2C42C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C42C0u;
    // 0x2c42c4: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3ED0u, 0x2C42C0u, 0x2C42C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C42C8u;
label_2c42c8:
    // 0x2c42c8: 0xc0b0f88  jal         func_2C3E20
    ctx->pc = 0x2C42C8u;
    SET_GPR_U32(ctx, 31, 0x2C42D0u);
    ctx->pc = 0x2C3E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3E20u, 0x2C42C8u, 0x2C42D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C42D0u;
label_2c42d0:
    // 0x2c42d0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C42D0u;
    {
        const bool branch_taken_0x2c42d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C42D0u;
        // 0x2c42d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c42d0) {
            ctx->pc = 0x2C42E4u;
            goto label_2c42e4;
        }
    }
    ctx->pc = 0x2C42D8u;
    // 0x2c42d8: 0xc0b100c  jal         func_2C4030
    ctx->pc = 0x2C42D8u;
    SET_GPR_U32(ctx, 31, 0x2C42E0u);
    ctx->pc = 0x2C4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4030u, 0x2C42D8u, 0x2C42E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C42E0u;
label_2c42e0:
    // 0x2c42e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c42e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c42e4:
    // 0x2c42e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c42e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c42e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c42e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c42ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2C42ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C42ECu;
        // 0x2c42f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C42ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C42F4u;
}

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

// Function: FUN_006a5ac0
// Address: 0x6a5ac0 - 0x6a5b30
void FUN_006a5ac0_0x6a5ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a5ac0_0x6a5ac0");
#endif

    switch (ctx->pc) {
        case 0x6a5ad8u: goto label_6a5ad8;
        case 0x6a5ae0u: goto label_6a5ae0;
        case 0x6a5af4u: goto label_6a5af4;
        case 0x6a5b10u: goto label_6a5b10;
        case 0x6a5b18u: goto label_6a5b18;
        default: break;
    }

    ctx->pc = 0x6a5ac0u;

    // 0x6a5ac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a5ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a5ac4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a5ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a5ac8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a5ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a5acc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a5accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a5ad0: 0xc1a96ac  jal         func_6A5AB0
    ctx->pc = 0x6A5AD0u;
    SET_GPR_U32(ctx, 31, 0x6A5AD8u);
    ctx->pc = 0x6A5AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5AD0u;
    // 0x6a5ad4: 0x8f91b3d4  lw          $s1, -0x4C2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AB0u, 0x6A5AD0u, 0x6A5AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5AD8u;
label_6a5ad8:
    // 0x6a5ad8: 0xc1a96ae  jal         func_6A5AB8
    ctx->pc = 0x6A5AD8u;
    SET_GPR_U32(ctx, 31, 0x6A5AE0u);
    ctx->pc = 0x6A5ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5AD8u;
    // 0x6a5adc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AB8u, 0x6A5AD8u, 0x6A5AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5AE0u;
label_6a5ae0:
    // 0x6a5ae0: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x6a5ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x6a5ae4: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x6a5ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x6a5ae8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a5ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a5aec: 0xc1a96cc  jal         func_6A5B30
    ctx->pc = 0x6A5AECu;
    SET_GPR_U32(ctx, 31, 0x6A5AF4u);
    ctx->pc = 0x6A5AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5AECu;
    // 0x6a5af0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B30u, 0x6A5AECu, 0x6A5AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5AF4u;
label_6a5af4:
    // 0x6a5af4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6a5af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5af8: 0x8f83b3f8  lw          $v1, -0x4C08($gp)
    ctx->pc = 0x6a5af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947832)));
    // 0x6a5afc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6a5afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6a5b00: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A5B00u;
    {
        const bool branch_taken_0x6a5b00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5B00u;
        // 0x6a5b04: 0x8f82b3f8  lw          $v0, -0x4C08($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947832)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5b00) {
            ctx->pc = 0x6A5B1Cu;
            goto label_6a5b1c;
        }
    }
    ctx->pc = 0x6A5B08u;
    // 0x6a5b08: 0xc11c1a6  jal         func_470698
    ctx->pc = 0x6A5B08u;
    SET_GPR_U32(ctx, 31, 0x6A5B10u);
    ctx->pc = 0x6A5B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5B08u;
    // 0x6a5b0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470698u, 0x6A5B08u, 0x6A5B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5B10u;
label_6a5b10:
    // 0x6a5b10: 0xc1a96aa  jal         func_6A5AA8
    ctx->pc = 0x6A5B10u;
    SET_GPR_U32(ctx, 31, 0x6A5B18u);
    ctx->pc = 0x6A5B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5B10u;
    // 0x6a5b14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AA8u, 0x6A5B10u, 0x6A5B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5B18u;
label_6a5b18:
    // 0x6a5b18: 0x8f82b3f8  lw          $v0, -0x4C08($gp)
    ctx->pc = 0x6a5b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947832)));
label_6a5b1c:
    // 0x6a5b1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a5b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a5b20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a5b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a5b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a5b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a5b28: 0x3e00008  jr          $ra
    ctx->pc = 0x6A5B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5B28u;
        // 0x6a5b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5B30u;
}

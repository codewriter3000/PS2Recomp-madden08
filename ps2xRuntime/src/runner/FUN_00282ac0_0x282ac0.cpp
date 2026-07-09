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

// Function: FUN_00282ac0
// Address: 0x282ac0 - 0x282b30
void FUN_00282ac0_0x282ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00282ac0_0x282ac0");
#endif

    switch (ctx->pc) {
        case 0x282af0u: goto label_282af0;
        case 0x282b08u: goto label_282b08;
        case 0x282b20u: goto label_282b20;
        default: break;
    }

    ctx->pc = 0x282ac0u;

    // 0x282ac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x282ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x282ac4: 0x9782f546  lhu         $v0, -0xABA($gp)
    ctx->pc = 0x282ac4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964550)));
    // 0x282ac8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x282ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x282acc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x282accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x282ad0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x282AD0u;
    {
        const bool branch_taken_0x282ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282AD0u;
        // 0x282ad4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282ad0) {
            ctx->pc = 0x282B10u;
            goto label_282b10;
        }
    }
    ctx->pc = 0x282AD8u;
    // 0x282ad8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x282ad8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282adc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x282adcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x282ae0: 0x24a53b50  addiu       $a1, $a1, 0x3B50
    ctx->pc = 0x282ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15184));
    // 0x282ae4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x282ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282ae8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x282AE8u;
    SET_GPR_U32(ctx, 31, 0x282AF0u);
    ctx->pc = 0x282AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282AE8u;
    // 0x282aec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x282AE8u, 0x282AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282AF0u;
label_282af0:
    // 0x282af0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x282af0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282af4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x282af4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x282af8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282afc: 0x24a5ccd0  addiu       $a1, $a1, -0x3330
    ctx->pc = 0x282afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954192));
    // 0x282b00: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x282B00u;
    SET_GPR_U32(ctx, 31, 0x282B08u);
    ctx->pc = 0x282B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282B00u;
    // 0x282b04: 0x24c600a0  addiu       $a2, $a2, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x282B00u, 0x282B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282B08u;
label_282b08:
    // 0x282b08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x282B08u;
    {
        const bool branch_taken_0x282b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282B08u;
        // 0x282b0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282b08) {
            ctx->pc = 0x282B24u;
            goto label_282b24;
        }
    }
    ctx->pc = 0x282B10u;
label_282b10:
    // 0x282b10: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x282b10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x282b14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282b18: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x282B18u;
    SET_GPR_U32(ctx, 31, 0x282B20u);
    ctx->pc = 0x282B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282B18u;
    // 0x282b1c: 0x24a5ccd8  addiu       $a1, $a1, -0x3328 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x282B18u, 0x282B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282B20u;
label_282b20:
    // 0x282b20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x282b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_282b24:
    // 0x282b24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x282b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282b28: 0x3e00008  jr          $ra
    ctx->pc = 0x282B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282B28u;
        // 0x282b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282B30u;
}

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

// Function: sub_0040FDC8
// Address: 0x40fdc8 - 0x40fe70
void sub_0040FDC8_0x40fdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040FDC8_0x40fdc8");
#endif

    switch (ctx->pc) {
        case 0x40fe0cu: goto label_40fe0c;
        case 0x40fe2cu: goto label_40fe2c;
        case 0x40fe58u: goto label_40fe58;
        default: break;
    }

    ctx->pc = 0x40fdc8u;

    // 0x40fdc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x40fdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x40fdcc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x40fdccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x40fdd0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x40fdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x40fdd4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x40fdd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x40fdd8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x40fdd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fddc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x40fddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x40fde0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40fde0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fde4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40fde4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40fde8: 0x24a54238  addiu       $a1, $a1, 0x4238
    ctx->pc = 0x40fde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16952));
    // 0x40fdec: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x40fdecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fdf0: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x40fdf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x40fdf4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x40fdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x40fdf8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x40fdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x40fdfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40fdfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fe00: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x40fe00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x40fe04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40FE04u;
    SET_GPR_U32(ctx, 31, 0x40FE0Cu);
    ctx->pc = 0x40FE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FE04u;
    // 0x40fe08: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40FE04u, 0x40FE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FE0Cu;
label_40fe0c:
    // 0x40fe0c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40fe0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40fe10: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x40fe10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40fe14: 0x24a54290  addiu       $a1, $a1, 0x4290
    ctx->pc = 0x40fe14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17040));
    // 0x40fe18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40fe18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fe1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x40fe1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fe20: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x40fe20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fe24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40FE24u;
    SET_GPR_U32(ctx, 31, 0x40FE2Cu);
    ctx->pc = 0x40FE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FE24u;
    // 0x40fe28: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40FE24u, 0x40FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FE2Cu;
label_40fe2c:
    // 0x40fe2c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x40fe2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x40fe30: 0x12230009  beq         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x40FE30u;
    {
        const bool branch_taken_0x40fe30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x40FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FE30u;
        // 0x40fe34: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40fe30) {
            ctx->pc = 0x40FE58u;
            goto label_40fe58;
        }
    }
    ctx->pc = 0x40FE38u;
    // 0x40fe38: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40fe38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40fe3c: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x40fe3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x40fe40: 0x24a542e0  addiu       $a1, $a1, 0x42E0
    ctx->pc = 0x40fe40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17120));
    // 0x40fe44: 0x8fa90020  lw          $t1, 0x20($sp)
    ctx->pc = 0x40fe44u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40fe48: 0x11502b  sltu        $t2, $zero, $s1
    ctx->pc = 0x40fe48u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x40fe4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40fe4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fe50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40FE50u;
    SET_GPR_U32(ctx, 31, 0x40FE58u);
    ctx->pc = 0x40FE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FE50u;
    // 0x40fe54: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40FE50u, 0x40FE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FE58u;
label_40fe58:
    // 0x40fe58: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x40fe58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40fe5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x40fe5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40fe60: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x40fe60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40fe64: 0x3e00008  jr          $ra
    ctx->pc = 0x40FE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FE64u;
        // 0x40fe68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40FE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40FE6Cu;
    // 0x40fe6c: 0x0  nop
    ctx->pc = 0x40fe6cu;
    // NOP
}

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

// Function: sub_00679DE8
// Address: 0x679de8 - 0x679e80
void sub_00679DE8_0x679de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00679DE8_0x679de8");
#endif

    switch (ctx->pc) {
        case 0x679e30u: goto label_679e30;
        case 0x679e54u: goto label_679e54;
        default: break;
    }

    ctx->pc = 0x679de8u;

    // 0x679de8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x679de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x679dec: 0x3c024c41  lui         $v0, 0x4C41
    ctx->pc = 0x679decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19521 << 16));
    // 0x679df0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x679df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x679df4: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x679df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x679df8: 0x3c105241  lui         $s0, 0x5241
    ctx->pc = 0x679df8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21057 << 16));
    // 0x679dfc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x679dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x679e00: 0x36105450  ori         $s0, $s0, 0x5450
    ctx->pc = 0x679e00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21584);
    // 0x679e04: 0x2411003f  addiu       $s1, $zero, 0x3F
    ctx->pc = 0x679e04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x679e08: 0x44800a  movz        $s0, $v0, $a0
    ctx->pc = 0x679e08u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x679e0c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x679e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x679e10: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x679e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x679e14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x679e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x679e18: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x679e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x679e1c: 0x24a58138  addiu       $a1, $a1, -0x7EC8
    ctx->pc = 0x679e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934840));
    // 0x679e20: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x679e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x679e24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679e28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679E28u;
    SET_GPR_U32(ctx, 31, 0x679E30u);
    ctx->pc = 0x679E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679E28u;
    // 0x679e2c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679E28u, 0x679E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679E30u;
label_679e30:
    // 0x679e30: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x679E30u;
    {
        const bool branch_taken_0x679e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x679E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679E30u;
        // 0x679e34: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679e30) {
            ctx->pc = 0x679E58u;
            goto label_679e58;
        }
    }
    ctx->pc = 0x679E38u;
    // 0x679e38: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x679e38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x679e3c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x679e3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x679e40: 0x24a581a8  addiu       $a1, $a1, -0x7E58
    ctx->pc = 0x679e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934952));
    // 0x679e44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x679e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679e48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679e4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679E4Cu;
    SET_GPR_U32(ctx, 31, 0x679E54u);
    ctx->pc = 0x679E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679E4Cu;
    // 0x679e50: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679E4Cu, 0x679E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679E54u;
label_679e54:
    // 0x679e54: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x679e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_679e58:
    // 0x679e58: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x679e58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x679e5c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x679E5Cu;
    {
        const bool branch_taken_0x679e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x679e5c) {
            ctx->pc = 0x679E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x679E5Cu;
            // 0x679e60: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x679E64u;
            goto label_679e64;
        }
    }
    ctx->pc = 0x679E64u;
label_679e64:
    // 0x679e64: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x679e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x679e68: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x679e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x679e6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x679e6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x679e70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x679e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x679e74: 0x3e00008  jr          $ra
    ctx->pc = 0x679E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x679E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679E74u;
        // 0x679e78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x679E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x679E7Cu;
    // 0x679e7c: 0x0  nop
    ctx->pc = 0x679e7cu;
    // NOP
}

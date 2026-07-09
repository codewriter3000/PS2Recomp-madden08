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

// Function: FUN_00729de0
// Address: 0x729de0 - 0x729e60
void FUN_00729de0_0x729de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00729de0_0x729de0");
#endif

    switch (ctx->pc) {
        case 0x729e54u: goto label_729e54;
        default: break;
    }

    ctx->pc = 0x729de0u;

    // 0x729de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x729de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x729de4: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x729de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x729de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x729de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x729dec: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x729decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x729df0: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x729df0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x729df4: 0x5443000e  bnel        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x729DF4u;
    {
        const bool branch_taken_0x729df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x729df4) {
            ctx->pc = 0x729DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729DF4u;
            // 0x729df8: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729E30u;
            goto label_729e30;
        }
    }
    ctx->pc = 0x729DFCu;
    // 0x729dfc: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x729dfcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x729e00: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x729e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x729e04: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x729E04u;
    {
        const bool branch_taken_0x729e04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x729e04) {
            ctx->pc = 0x729E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729E04u;
            // 0x729e08: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729E30u;
            goto label_729e30;
        }
    }
    ctx->pc = 0x729E0Cu;
    // 0x729e0c: 0x80a30002  lb          $v1, 0x2($a1)
    ctx->pc = 0x729e0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x729e10: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x729e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x729e14: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x729E14u;
    {
        const bool branch_taken_0x729e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x729e14) {
            ctx->pc = 0x729E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729E14u;
            // 0x729e18: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729E30u;
            goto label_729e30;
        }
    }
    ctx->pc = 0x729E1Cu;
    // 0x729e1c: 0x80a20003  lb          $v0, 0x3($a1)
    ctx->pc = 0x729e1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x729e20: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x729e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x729e24: 0x38420072  xori        $v0, $v0, 0x72
    ctx->pc = 0x729e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)114);
    // 0x729e28: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x729e28u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x729e2c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x729e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_729e30:
    // 0x729e30: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x729E30u;
    {
        const bool branch_taken_0x729e30 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x729E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729E30u;
        // 0x729e34: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x729e30) {
            ctx->pc = 0x729E54u;
            goto label_729e54;
        }
    }
    ctx->pc = 0x729E38u;
    // 0x729e38: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x729E38u;
    {
        const bool branch_taken_0x729e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x729E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729E38u;
        // 0x729e3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729e38) {
            ctx->pc = 0x729E58u;
            goto label_729e58;
        }
    }
    ctx->pc = 0x729E40u;
    // 0x729e40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x729e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x729e44: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x729E44u;
    {
        const bool branch_taken_0x729e44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x729e44) {
            ctx->pc = 0x729E58u;
            goto label_729e58;
        }
    }
    ctx->pc = 0x729E4Cu;
    // 0x729e4c: 0xc1ca6c0  jal         func_729B00
    ctx->pc = 0x729E4Cu;
    SET_GPR_U32(ctx, 31, 0x729E54u);
    ctx->pc = 0x729B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729B00u, 0x729E4Cu, 0x729E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729E54u;
label_729e54:
    // 0x729e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x729e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_729e58:
    // 0x729e58: 0x3e00008  jr          $ra
    ctx->pc = 0x729E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x729E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729E58u;
        // 0x729e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x729E60u;
}

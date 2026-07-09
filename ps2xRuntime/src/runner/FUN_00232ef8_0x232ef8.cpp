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

// Function: FUN_00232ef8
// Address: 0x232ef8 - 0x232fa0
void FUN_00232ef8_0x232ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00232ef8_0x232ef8");
#endif

    switch (ctx->pc) {
        case 0x232f38u: goto label_232f38;
        default: break;
    }

    ctx->pc = 0x232ef8u;

    // 0x232ef8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x232ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x232efc: 0x8f82dce0  lw          $v0, -0x2320($gp)
    ctx->pc = 0x232efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958304)));
    // 0x232f00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x232f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x232f04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x232f08: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x232f08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x232f0c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x232F0Cu;
    {
        const bool branch_taken_0x232f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F0Cu;
        // 0x232f10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232f0c) {
            ctx->pc = 0x232F8Cu;
            goto label_232f8c;
        }
    }
    ctx->pc = 0x232F14u;
    // 0x232f14: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x232f14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x232f18: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x232f18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x232f1c: 0x24c647e8  addiu       $a2, $a2, 0x47E8
    ctx->pc = 0x232f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18408));
    // 0x232f20: 0x24a58680  addiu       $a1, $a1, -0x7980
    ctx->pc = 0x232f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936192));
    // 0x232f24: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x232f24u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8847ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ECu, _value); } while (0);
    // 0x232f28: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x232f28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x232f2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x232f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232f30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x232F30u;
    SET_GPR_U32(ctx, 31, 0x232F38u);
    ctx->pc = 0x232F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232F30u;
    // 0x232f34: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x232F30u, 0x232F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232F38u;
label_232f38:
    // 0x232f38: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x232f38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232f3c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x232F3Cu;
    {
        const bool branch_taken_0x232f3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x232F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F3Cu;
        // 0x232f40: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232f3c) {
            ctx->pc = 0x232F68u;
            goto label_232f68;
        }
    }
    ctx->pc = 0x232F44u;
    // 0x232f44: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x232f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x232f48: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x232f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x232f4c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x232f4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x232f50: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x232F50u;
    {
        const bool branch_taken_0x232f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x232F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F50u;
        // 0x232f54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232f50) {
            ctx->pc = 0x232F90u;
            goto label_232f90;
        }
    }
    ctx->pc = 0x232F58u;
    // 0x232f58: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x232f58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232f5c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x232f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x232f60: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x232F60u;
    {
        const bool branch_taken_0x232f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F60u;
        // 0x232f64: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x232f60) {
            ctx->pc = 0x232F8Cu;
            goto label_232f8c;
        }
    }
    ctx->pc = 0x232F68u;
label_232f68:
    // 0x232f68: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x232F68u;
    {
        const bool branch_taken_0x232f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x232F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F68u;
        // 0x232f6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232f68) {
            ctx->pc = 0x232F84u;
            goto label_232f84;
        }
    }
    ctx->pc = 0x232F70u;
    // 0x232f70: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x232f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x232f74: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x232F74u;
    {
        const bool branch_taken_0x232f74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x232F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F74u;
        // 0x232f78: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232f74) {
            ctx->pc = 0x232F84u;
            goto label_232f84;
        }
    }
    ctx->pc = 0x232F7Cu;
    // 0x232f7c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x232F7Cu;
    {
        const bool branch_taken_0x232f7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x232F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F7Cu;
        // 0x232f80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232f7c) {
            ctx->pc = 0x232F8Cu;
            goto label_232f8c;
        }
    }
    ctx->pc = 0x232F84u;
label_232f84:
    // 0x232f84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x232f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232f88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x232f88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_232f8c:
    // 0x232f8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x232f8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_232f90:
    // 0x232f90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232f94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x232f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232f98: 0x3e00008  jr          $ra
    ctx->pc = 0x232F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F98u;
        // 0x232f9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232FA0u;
}

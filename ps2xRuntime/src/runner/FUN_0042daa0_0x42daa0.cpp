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

// Function: FUN_0042daa0
// Address: 0x42daa0 - 0x42db40
void FUN_0042daa0_0x42daa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042daa0_0x42daa0");
#endif

    switch (ctx->pc) {
        case 0x42dabcu: goto label_42dabc;
        case 0x42dac4u: goto label_42dac4;
        case 0x42daccu: goto label_42dacc;
        case 0x42dad0u: goto label_42dad0;
        case 0x42dad8u: goto label_42dad8;
        case 0x42daf0u: goto label_42daf0;
        case 0x42db04u: goto label_42db04;
        case 0x42db0cu: goto label_42db0c;
        case 0x42db1cu: goto label_42db1c;
        case 0x42db2cu: goto label_42db2c;
        default: break;
    }

    ctx->pc = 0x42daa0u;

    // 0x42daa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42daa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42daa4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42daa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42daa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42daa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42daac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42daacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42dab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42dab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42dab4: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42DAB4u;
    SET_GPR_U32(ctx, 31, 0x42DABCu);
    ctx->pc = 0x42DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DAB4u;
    // 0x42dab8: 0x24110015  addiu       $s1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42DAB4u, 0x42DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DABCu;
label_42dabc:
    // 0x42dabc: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x42DABCu;
    SET_GPR_U32(ctx, 31, 0x42DAC4u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x42DABCu, 0x42DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DAC4u;
label_42dac4:
    // 0x42dac4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42DAC4u;
    SET_GPR_U32(ctx, 31, 0x42DACCu);
    ctx->pc = 0x42DAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DAC4u;
    // 0x42dac8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42DAC4u, 0x42DACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DACCu;
label_42dacc:
    // 0x42dacc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42daccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_42dad0:
    // 0x42dad0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42DAD0u;
    SET_GPR_U32(ctx, 31, 0x42DAD8u);
    ctx->pc = 0x42DAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DAD0u;
    // 0x42dad4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42DAD0u, 0x42DAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DAD8u;
label_42dad8:
    // 0x42dad8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42dad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42dadc: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x42dadcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x42dae0: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x42DAE0u;
    {
        const bool branch_taken_0x42dae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x42DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DAE0u;
        // 0x42dae4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42dae0) {
            ctx->pc = 0x42DAF0u;
            goto label_42daf0;
        }
    }
    ctx->pc = 0x42DAE8u;
    // 0x42dae8: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x42DAE8u;
    SET_GPR_U32(ctx, 31, 0x42DAF0u);
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x42DAE8u, 0x42DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DAF0u;
label_42daf0:
    // 0x42daf0: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42daf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42daf4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x42DAF4u;
    {
        const bool branch_taken_0x42daf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DAF4u;
        // 0x42daf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42daf4) {
            ctx->pc = 0x42DAD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42dad0;
        }
    }
    ctx->pc = 0x42DAFCu;
    // 0x42dafc: 0xc13b5e8  jal         func_4ED7A0
    ctx->pc = 0x42DAFCu;
    SET_GPR_U32(ctx, 31, 0x42DB04u);
    ctx->pc = 0x42DB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DAFCu;
    // 0x42db00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ED7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ED7A0u, 0x42DAFCu, 0x42DB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB04u;
label_42db04:
    // 0x42db04: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x42DB04u;
    SET_GPR_U32(ctx, 31, 0x42DB0Cu);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x42DB04u, 0x42DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB0Cu;
label_42db0c:
    // 0x42db0c: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42DB0Cu;
    {
        const bool branch_taken_0x42db0c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42db0c) {
            ctx->pc = 0x42DB24u;
            goto label_42db24;
        }
    }
    ctx->pc = 0x42DB14u;
    // 0x42db14: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42DB14u;
    SET_GPR_U32(ctx, 31, 0x42DB1Cu);
    ctx->pc = 0x42DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DB14u;
    // 0x42db18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42DB14u, 0x42DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB1Cu;
label_42db1c:
    // 0x42db1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42DB1Cu;
    {
        const bool branch_taken_0x42db1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DB1Cu;
        // 0x42db20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42db1c) {
            ctx->pc = 0x42DB30u;
            goto label_42db30;
        }
    }
    ctx->pc = 0x42DB24u;
label_42db24:
    // 0x42db24: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42DB24u;
    SET_GPR_U32(ctx, 31, 0x42DB2Cu);
    ctx->pc = 0x42DB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DB24u;
    // 0x42db28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42DB24u, 0x42DB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB2Cu;
label_42db2c:
    // 0x42db2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42db2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_42db30:
    // 0x42db30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42db30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42db34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42db34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42db38: 0x3e00008  jr          $ra
    ctx->pc = 0x42DB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DB38u;
        // 0x42db3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DB40u;
}

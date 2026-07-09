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

// Function: sub_0069EDE0
// Address: 0x69ede0 - 0x69ee70
void sub_0069EDE0_0x69ede0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069EDE0_0x69ede0");
#endif

    switch (ctx->pc) {
        case 0x69ee60u: goto label_69ee60;
        default: break;
    }

    ctx->pc = 0x69ede0u;

    // 0x69ede0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69ede0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69ede4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x69ede4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ede8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69ede8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69edec: 0x30c203ff  andi        $v0, $a2, 0x3FF
    ctx->pc = 0x69edecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1023);
    // 0x69edf0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x69EDF0u;
    {
        const bool branch_taken_0x69edf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EDF0u;
        // 0x69edf4: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69edf0) {
            ctx->pc = 0x69EE24u;
            goto label_69ee24;
        }
    }
    ctx->pc = 0x69EDF8u;
    // 0x69edf8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x69edf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69edfc: 0x24c203ff  addiu       $v0, $a2, 0x3FF
    ctx->pc = 0x69edfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1023));
    // 0x69ee00: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x69ee00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x69ee04: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x69ee04u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x69ee08: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x69ee08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x69ee0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x69ee0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x69ee10: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x69ee10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x69ee14: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x69EE14u;
    {
        const bool branch_taken_0x69ee14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EE14u;
        // 0x69ee18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ee14) {
            ctx->pc = 0x69EE44u;
            goto label_69ee44;
        }
    }
    ctx->pc = 0x69EE1Cu;
    // 0x69ee1c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x69EE1Cu;
    {
        const bool branch_taken_0x69ee1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EE1Cu;
        // 0x69ee20: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ee1c) {
            ctx->pc = 0x69EE4Cu;
            goto label_69ee4c;
        }
    }
    ctx->pc = 0x69EE24u;
label_69ee24:
    // 0x69ee24: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x69ee24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69ee28: 0x24c203ff  addiu       $v0, $a2, 0x3FF
    ctx->pc = 0x69ee28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1023));
    // 0x69ee2c: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x69ee2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x69ee30: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x69ee30u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x69ee34: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x69ee34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x69ee38: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x69ee38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x69ee3c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x69EE3Cu;
    {
        const bool branch_taken_0x69ee3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EE3Cu;
        // 0x69ee40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ee3c) {
            ctx->pc = 0x69EE48u;
            goto label_69ee48;
        }
    }
    ctx->pc = 0x69EE44u;
label_69ee44:
    // 0x69ee44: 0x24c4f800  addiu       $a0, $a2, -0x800
    ctx->pc = 0x69ee44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965248));
label_69ee48:
    // 0x69ee48: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x69ee48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_69ee4c:
    // 0x69ee4c: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x69ee4cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x69ee50: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x69ee50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ee54: 0x25088a98  addiu       $t0, $t0, -0x7568
    ctx->pc = 0x69ee54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294937240));
    // 0x69ee58: 0xc1d2724  jal         func_749C90
    ctx->pc = 0x69EE58u;
    SET_GPR_U32(ctx, 31, 0x69EE60u);
    ctx->pc = 0x69EE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EE58u;
    // 0x69ee5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C90u, 0x69EE58u, 0x69EE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EE60u;
label_69ee60:
    // 0x69ee60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69ee60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69ee64: 0x3e00008  jr          $ra
    ctx->pc = 0x69EE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69EE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EE64u;
        // 0x69ee68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69EE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69EE6Cu;
    // 0x69ee6c: 0x0  nop
    ctx->pc = 0x69ee6cu;
    // NOP
}

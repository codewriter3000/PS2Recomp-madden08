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

// Function: FUN_0068edf0
// Address: 0x68edf0 - 0x68ee50
void FUN_0068edf0_0x68edf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068edf0_0x68edf0");
#endif

    switch (ctx->pc) {
        case 0x68ee10u: goto label_68ee10;
        case 0x68ee3cu: goto label_68ee3c;
        default: break;
    }

    ctx->pc = 0x68edf0u;

    // 0x68edf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68edf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68edf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68edf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68edf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x68edf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x68edfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68edfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ee00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68ee00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68ee04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x68ee04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ee08: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x68EE08u;
    SET_GPR_U32(ctx, 31, 0x68EE10u);
    ctx->pc = 0x68EE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EE08u;
    // 0x68ee0c: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x68EE08u, 0x68EE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EE10u;
label_68ee10:
    // 0x68ee10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x68ee10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ee14: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x68ee14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x68ee18: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x68EE18u;
    {
        const bool branch_taken_0x68ee18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EE18u;
        // 0x68ee1c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ee18) {
            ctx->pc = 0x68EE3Cu;
            goto label_68ee3c;
        }
    }
    ctx->pc = 0x68EE20u;
    // 0x68ee20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68ee20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x68ee24: 0x2442b800  addiu       $v0, $v0, -0x4800
    ctx->pc = 0x68ee24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948864));
    // 0x68ee28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68ee28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ee2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68ee2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68ee30: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x68ee30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ee34: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x68EE34u;
    SET_GPR_U32(ctx, 31, 0x68EE3Cu);
    ctx->pc = 0x68EE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EE34u;
    // 0x68ee38: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x68EE34u, 0x68EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EE3Cu;
label_68ee3c:
    // 0x68ee3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68ee3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68ee40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x68ee40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68ee44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68ee44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68ee48: 0x3e00008  jr          $ra
    ctx->pc = 0x68EE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68EE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EE48u;
        // 0x68ee4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68EE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68EE50u;
}

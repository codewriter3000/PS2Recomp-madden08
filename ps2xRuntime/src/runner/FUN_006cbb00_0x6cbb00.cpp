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

// Function: FUN_006cbb00
// Address: 0x6cbb00 - 0x6cbb48
void FUN_006cbb00_0x6cbb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cbb00_0x6cbb00");
#endif

    switch (ctx->pc) {
        case 0x6cbb34u: goto label_6cbb34;
        default: break;
    }

    ctx->pc = 0x6cbb00u;

    // 0x6cbb00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cbb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cbb04: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6cbb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6cbb08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cbb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cbb0c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CBB0Cu;
    {
        const bool branch_taken_0x6cbb0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBB0Cu;
        // 0x6cbb10: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbb0c) {
            ctx->pc = 0x6CBB1Cu;
            goto label_6cbb1c;
        }
    }
    ctx->pc = 0x6CBB14u;
    // 0x6cbb14: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6CBB14u;
    {
        const bool branch_taken_0x6cbb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBB14u;
        // 0x6cbb18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbb14) {
            ctx->pc = 0x6CBB3Cu;
            goto label_6cbb3c;
        }
    }
    ctx->pc = 0x6CBB1Cu;
label_6cbb1c:
    // 0x6cbb1c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6cbb1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbb20: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cbb20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cbb24: 0x24a58018  addiu       $a1, $a1, -0x7FE8
    ctx->pc = 0x6cbb24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934552));
    // 0x6cbb28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cbb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbb2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CBB2Cu;
    SET_GPR_U32(ctx, 31, 0x6CBB34u);
    ctx->pc = 0x6CBB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBB2Cu;
    // 0x6cbb30: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CBB2Cu, 0x6CBB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBB34u;
label_6cbb34:
    // 0x6cbb34: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6cbb34u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cbb38: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6cbb38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6cbb3c:
    // 0x6cbb3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cbb3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cbb40: 0x3e00008  jr          $ra
    ctx->pc = 0x6CBB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CBB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBB40u;
        // 0x6cbb44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CBB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CBB48u;
}

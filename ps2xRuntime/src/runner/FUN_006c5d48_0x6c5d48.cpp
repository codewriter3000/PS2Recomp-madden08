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

// Function: FUN_006c5d48
// Address: 0x6c5d48 - 0x6c5db0
void FUN_006c5d48_0x6c5d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c5d48_0x6c5d48");
#endif

    switch (ctx->pc) {
        case 0x6c5d94u: goto label_6c5d94;
        default: break;
    }

    ctx->pc = 0x6c5d48u;

    // 0x6c5d48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c5d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c5d4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c5d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5d50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c5d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c5d54: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6c5d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6c5d58: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C5D58u;
    {
        const bool branch_taken_0x6c5d58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C5D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5D58u;
        // 0x6c5d5c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5d58) {
            ctx->pc = 0x6C5D68u;
            goto label_6c5d68;
        }
    }
    ctx->pc = 0x6C5D60u;
    // 0x6c5d60: 0x41027  nor         $v0, $zero, $a0
    ctx->pc = 0x6c5d60u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x6c5d64: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x6c5d64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6c5d68:
    // 0x6c5d68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c5d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c5d6c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6C5D6Cu;
    {
        const bool branch_taken_0x6c5d6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C5D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5D6Cu;
        // 0x6c5d70: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5d6c) {
            ctx->pc = 0x6C5DA4u;
            goto label_6c5da4;
        }
    }
    ctx->pc = 0x6C5D74u;
    // 0x6c5d74: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6c5d74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5d78: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c5d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c5d7c: 0x8f87bb70  lw          $a3, -0x4490($gp)
    ctx->pc = 0x6c5d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949744)));
    // 0x6c5d80: 0x24a56610  addiu       $a1, $a1, 0x6610
    ctx->pc = 0x6c5d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26128));
    // 0x6c5d84: 0x8f89bc44  lw          $t1, -0x43BC($gp)
    ctx->pc = 0x6c5d84u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    // 0x6c5d88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5d8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C5D8Cu;
    SET_GPR_U32(ctx, 31, 0x6C5D94u);
    ctx->pc = 0x6C5D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5D8Cu;
    // 0x6c5d90: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C5D8Cu, 0x6C5D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5D94u;
label_6c5d94:
    // 0x6c5d94: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6c5d94u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c5d98: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6c5d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6c5d9c: 0x3280a  movz        $a1, $zero, $v1
    ctx->pc = 0x6c5d9cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x6c5da0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c5da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6c5da4:
    // 0x6c5da4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6c5da4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5da8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C5DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5DA8u;
        // 0x6c5dac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5DB0u;
}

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

// Function: FUN_00616b00
// Address: 0x616b00 - 0x616b54
void FUN_00616b00_0x616b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00616b00_0x616b00");
#endif

    switch (ctx->pc) {
        case 0x616b40u: goto label_616b40;
        default: break;
    }

    ctx->pc = 0x616b00u;

    // 0x616b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x616b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x616b04: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x616b04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x616b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x616b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x616b0c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x616B0Cu;
    {
        const bool branch_taken_0x616b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x616B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616B0Cu;
        // 0x616b10: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616b0c) {
            ctx->pc = 0x616B44u;
            goto label_616b44;
        }
    }
    ctx->pc = 0x616B14u;
    // 0x616b14: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x616b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x616b18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x616b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x616b1c: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x616b1cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x616b20: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x616B20u;
    {
        const bool branch_taken_0x616b20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x616B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616B20u;
        // 0x616b24: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616b20) {
            ctx->pc = 0x616B30u;
            goto label_616b30;
        }
    }
    ctx->pc = 0x616B28u;
    // 0x616b28: 0x54c20003  bnel        $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x616B28u;
    {
        const bool branch_taken_0x616b28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x616b28) {
            ctx->pc = 0x616B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616B28u;
            // 0x616b2c: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x616B38u;
            goto label_616b38;
        }
    }
    ctx->pc = 0x616B30u;
label_616b30:
    // 0x616b30: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x616b30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x616b34: 0x34c65555  ori         $a2, $a2, 0x5555
    ctx->pc = 0x616b34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
label_616b38:
    // 0x616b38: 0xc183d0e  jal         func_60F438
    ctx->pc = 0x616B38u;
    SET_GPR_U32(ctx, 31, 0x616B40u);
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616B38u, 0x616B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616B40u;
label_616b40:
    // 0x616b40: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x616b40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_616b44:
    // 0x616b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x616b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x616b48: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x616b48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x616B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616B4Cu;
        // 0x616b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616B54u;
}

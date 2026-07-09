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

// Function: sub_002C4030
// Address: 0x2c4030 - 0x2c4088
void sub_002C4030_0x2c4030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4030_0x2c4030");
#endif

    switch (ctx->pc) {
        case 0x2c4048u: goto label_2c4048;
        case 0x2c4050u: goto label_2c4050;
        case 0x2c4058u: goto label_2c4058;
        case 0x2c4060u: goto label_2c4060;
        case 0x2c4068u: goto label_2c4068;
        case 0x2c4074u: goto label_2c4074;
        default: break;
    }

    ctx->pc = 0x2c4030u;

    // 0x2c4030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c4030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c4034: 0x938206c1  lbu         $v0, 0x6C1($gp)
    ctx->pc = 0x2c4034u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1729)));
    // 0x2c4038: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2C4038u;
    {
        const bool branch_taken_0x2c4038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4038u;
        // 0x2c403c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4038) {
            ctx->pc = 0x2C4074u;
            goto label_2c4074;
        }
    }
    ctx->pc = 0x2C4040u;
    // 0x2c4040: 0xc162bc6  jal         func_58AF18
    ctx->pc = 0x2C4040u;
    SET_GPR_U32(ctx, 31, 0x2C4048u);
    ctx->pc = 0x58AF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AF18u, 0x2C4040u, 0x2C4048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4048u;
label_2c4048:
    // 0x2c4048: 0xc162378  jal         func_588DE0
    ctx->pc = 0x2C4048u;
    SET_GPR_U32(ctx, 31, 0x2C4050u);
    ctx->pc = 0x588DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588DE0u, 0x2C4048u, 0x2C4050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4050u;
label_2c4050:
    // 0x2c4050: 0xc1609f6  jal         func_5827D8
    ctx->pc = 0x2C4050u;
    SET_GPR_U32(ctx, 31, 0x2C4058u);
    ctx->pc = 0x2C4054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4050u;
    // 0x2c4054: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5827D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5827D8u, 0x2C4050u, 0x2C4058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4058u;
label_2c4058:
    // 0x2c4058: 0xc14e5f6  jal         func_5397D8
    ctx->pc = 0x2C4058u;
    SET_GPR_U32(ctx, 31, 0x2C4060u);
    ctx->pc = 0x5397D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5397D8u, 0x2C4058u, 0x2C4060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4060u;
label_2c4060:
    // 0x2c4060: 0xc12ee32  jal         func_4BB8C8
    ctx->pc = 0x2C4060u;
    SET_GPR_U32(ctx, 31, 0x2C4068u);
    ctx->pc = 0x2C4064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4060u;
    // 0x2c4064: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BB8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BB8C8u, 0x2C4060u, 0x2C4068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4068u;
label_2c4068:
    // 0x2c4068: 0x278506d0  addiu       $a1, $gp, 0x6D0
    ctx->pc = 0x2c4068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 1744));
    // 0x2c406c: 0xc12e0a0  jal         func_4B8280
    ctx->pc = 0x2C406Cu;
    SET_GPR_U32(ctx, 31, 0x2C4074u);
    ctx->pc = 0x2C4070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C406Cu;
    // 0x2c4070: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8280u, 0x2C406Cu, 0x2C4074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4074u;
label_2c4074:
    // 0x2c4074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4078: 0xa38006c1  sb          $zero, 0x6C1($gp)
    ctx->pc = 0x2c4078u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1729), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c407c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C407Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C407Cu;
        // 0x2c4080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C407Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4084u;
    // 0x2c4084: 0x0  nop
    ctx->pc = 0x2c4084u;
    // NOP
}

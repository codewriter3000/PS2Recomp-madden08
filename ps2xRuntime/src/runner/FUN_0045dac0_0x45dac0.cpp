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

// Function: FUN_0045dac0
// Address: 0x45dac0 - 0x45db20
void FUN_0045dac0_0x45dac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045dac0_0x45dac0");
#endif

    switch (ctx->pc) {
        case 0x45dad4u: goto label_45dad4;
        default: break;
    }

    ctx->pc = 0x45dac0u;

    // 0x45dac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45dac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45dac4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45dac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45dac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45dac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45dacc: 0xc115cd0  jal         func_457340
    ctx->pc = 0x45DACCu;
    SET_GPR_U32(ctx, 31, 0x45DAD4u);
    ctx->pc = 0x45DAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DACCu;
    // 0x45dad0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x45DACCu, 0x45DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DAD4u;
label_45dad4:
    // 0x45dad4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45dad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x45dad8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45dad8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45dadc: 0x24635e98  addiu       $v1, $v1, 0x5E98
    ctx->pc = 0x45dadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24216));
    // 0x45dae0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x45dae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x45dae4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x45dae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x45dae8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x45dae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x45daec: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x45daecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x45daf0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x45daf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x45daf4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x45daf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x45daf8: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x45daf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x45dafc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x45dafcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x45db00: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x45db00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x45db04: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x45db04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x45db08: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x45db08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x45db0c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x45db0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x45db10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45db10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45db14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45db14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45db18: 0x3e00008  jr          $ra
    ctx->pc = 0x45DB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DB18u;
        // 0x45db1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45DB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45DB20u;
}

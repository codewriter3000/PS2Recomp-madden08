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

// Function: FUN_002c7088
// Address: 0x2c7088 - 0x2c70d0
void FUN_002c7088_0x2c7088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c7088_0x2c7088");
#endif

    switch (ctx->pc) {
        case 0x2c70a4u: goto label_2c70a4;
        case 0x2c70b0u: goto label_2c70b0;
        case 0x2c70bcu: goto label_2c70bc;
        default: break;
    }

    ctx->pc = 0x2c7088u;

    // 0x2c7088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c708c: 0x938206f1  lbu         $v0, 0x6F1($gp)
    ctx->pc = 0x2c708cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1777)));
    // 0x2c7090: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C7090u;
    {
        const bool branch_taken_0x2c7090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7090u;
        // 0x2c7094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7090) {
            ctx->pc = 0x2C70C4u;
            goto label_2c70c4;
        }
    }
    ctx->pc = 0x2C7098u;
    // 0x2c7098: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c7098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c709c: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x2C709Cu;
    SET_GPR_U32(ctx, 31, 0x2C70A4u);
    ctx->pc = 0x2C70A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C709Cu;
    // 0x2c70a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x2C709Cu, 0x2C70A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C70A4u;
label_2c70a4:
    // 0x2c70a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c70a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c70a8: 0xc1fdb06  jal         func_7F6C18
    ctx->pc = 0x2C70A8u;
    SET_GPR_U32(ctx, 31, 0x2C70B0u);
    ctx->pc = 0x2C70ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C70A8u;
    // 0x2c70ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6C18u, 0x2C70A8u, 0x2C70B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C70B0u;
label_2c70b0:
    // 0x2c70b0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c70b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c70b4: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x2C70B4u;
    SET_GPR_U32(ctx, 31, 0x2C70BCu);
    ctx->pc = 0x2C70B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C70B4u;
    // 0x2c70b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x2C70B4u, 0x2C70BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C70BCu;
label_2c70bc:
    // 0x2c70bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c70bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c70c0: 0xa38206f1  sb          $v0, 0x6F1($gp)
    ctx->pc = 0x2c70c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1777), (uint8_t)GPR_U32(ctx, 2));
label_2c70c4:
    // 0x2c70c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c70c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c70c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C70C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C70CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C70C8u;
        // 0x2c70cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C70C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C70D0u;
}

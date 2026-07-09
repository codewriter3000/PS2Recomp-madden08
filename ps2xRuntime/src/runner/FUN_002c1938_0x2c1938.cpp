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

// Function: FUN_002c1938
// Address: 0x2c1938 - 0x2c1968
void FUN_002c1938_0x2c1938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c1938_0x2c1938");
#endif

    switch (ctx->pc) {
        case 0x2c1948u: goto label_2c1948;
        default: break;
    }

    ctx->pc = 0x2c1938u;

    // 0x2c1938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c1938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c193c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c193cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1940: 0xc0b062c  jal         func_2C18B0
    ctx->pc = 0x2C1940u;
    SET_GPR_U32(ctx, 31, 0x2C1948u);
    ctx->pc = 0x2C18B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C18B0u, 0x2C1940u, 0x2C1948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1948u;
label_2c1948:
    // 0x2c1948: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2c1948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2c194c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2c194cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c1950: 0x24636850  addiu       $v1, $v1, 0x6850
    ctx->pc = 0x2c1950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26704));
    // 0x2c1954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1958: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c1958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c195c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2c195cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2c1960: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1960u;
        // 0x2c1964: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1968u;
}

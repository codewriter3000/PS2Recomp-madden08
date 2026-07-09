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

// Function: sub_0058A9E0
// Address: 0x58a9e0 - 0x58aa20
void sub_0058A9E0_0x58a9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058A9E0_0x58a9e0");
#endif

    switch (ctx->pc) {
        case 0x58aa10u: goto label_58aa10;
        default: break;
    }

    ctx->pc = 0x58a9e0u;

    // 0x58a9e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58a9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58a9e4: 0x938295f4  lbu         $v0, -0x6A0C($gp)
    ctx->pc = 0x58a9e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940148)));
    // 0x58a9e8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x58A9E8u;
    {
        const bool branch_taken_0x58a9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A9E8u;
        // 0x58a9ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a9e8) {
            ctx->pc = 0x58A9F4u;
            goto label_58a9f4;
        }
    }
    ctx->pc = 0x58A9F0u;
    // 0x58a9f0: 0xa38095f4  sb          $zero, -0x6A0C($gp)
    ctx->pc = 0x58a9f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940148), (uint8_t)GPR_U32(ctx, 0));
label_58a9f4:
    // 0x58a9f4: 0x938295f3  lbu         $v0, -0x6A0D($gp)
    ctx->pc = 0x58a9f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940147)));
    // 0x58a9f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58A9F8u;
    {
        const bool branch_taken_0x58a9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A9F8u;
        // 0x58a9fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a9f8) {
            ctx->pc = 0x58AA08u;
            goto label_58aa08;
        }
    }
    ctx->pc = 0x58AA00u;
    // 0x58aa00: 0xa38095f3  sb          $zero, -0x6A0D($gp)
    ctx->pc = 0x58aa00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940147), (uint8_t)GPR_U32(ctx, 0));
    // 0x58aa04: 0xa38295f4  sb          $v0, -0x6A0C($gp)
    ctx->pc = 0x58aa04u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940148), (uint8_t)GPR_U32(ctx, 2));
label_58aa08:
    // 0x58aa08: 0xc1dbbc2  jal         func_76EF08
    ctx->pc = 0x58AA08u;
    SET_GPR_U32(ctx, 31, 0x58AA10u);
    ctx->pc = 0x76EF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76EF08u, 0x58AA08u, 0x58AA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AA10u;
label_58aa10:
    // 0x58aa10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58aa10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58aa14: 0x3e00008  jr          $ra
    ctx->pc = 0x58AA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AA14u;
        // 0x58aa18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58AA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58AA1Cu;
    // 0x58aa1c: 0x0  nop
    ctx->pc = 0x58aa1cu;
    // NOP
}

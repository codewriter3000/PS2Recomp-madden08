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

// Function: sub_00583760
// Address: 0x583760 - 0x5837c0
void sub_00583760_0x583760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00583760_0x583760");
#endif

    switch (ctx->pc) {
        case 0x58377cu: goto label_58377c;
        case 0x58378cu: goto label_58378c;
        case 0x58379cu: goto label_58379c;
        default: break;
    }

    ctx->pc = 0x583760u;

    // 0x583760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x583760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x583764: 0x8f83940c  lw          $v1, -0x6BF4($gp)
    ctx->pc = 0x583764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939660)));
    // 0x583768: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x583768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58376c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x58376Cu;
    {
        const bool branch_taken_0x58376c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x583770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58376Cu;
        // 0x583770: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58376c) {
            ctx->pc = 0x5837A4u;
            goto label_5837a4;
        }
    }
    ctx->pc = 0x583774u;
    // 0x583774: 0xc161882  jal         func_586208
    ctx->pc = 0x583774u;
    SET_GPR_U32(ctx, 31, 0x58377Cu);
    ctx->pc = 0x586208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586208u, 0x583774u, 0x58377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58377Cu;
label_58377c:
    // 0x58377c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x58377Cu;
    {
        const bool branch_taken_0x58377c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58377Cu;
        // 0x583780: 0x8f82940c  lw          $v0, -0x6BF4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58377c) {
            ctx->pc = 0x5837A8u;
            goto label_5837a8;
        }
    }
    ctx->pc = 0x583784u;
    // 0x583784: 0xc160bfa  jal         func_582FE8
    ctx->pc = 0x583784u;
    SET_GPR_U32(ctx, 31, 0x58378Cu);
    ctx->pc = 0x582FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582FE8u, 0x583784u, 0x58378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58378Cu;
label_58378c:
    // 0x58378c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58378Cu;
    {
        const bool branch_taken_0x58378c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58378Cu;
        // 0x583790: 0x8f82940c  lw          $v0, -0x6BF4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58378c) {
            ctx->pc = 0x5837A8u;
            goto label_5837a8;
        }
    }
    ctx->pc = 0x583794u;
    // 0x583794: 0xc160c16  jal         func_583058
    ctx->pc = 0x583794u;
    SET_GPR_U32(ctx, 31, 0x58379Cu);
    ctx->pc = 0x583058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583058u, 0x583794u, 0x58379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58379Cu;
label_58379c:
    // 0x58379c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x58379cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5837a0: 0xaf82940c  sw          $v0, -0x6BF4($gp)
    ctx->pc = 0x5837a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939660), GPR_U32(ctx, 2));
label_5837a4:
    // 0x5837a4: 0x8f82940c  lw          $v0, -0x6BF4($gp)
    ctx->pc = 0x5837a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939660)));
label_5837a8:
    // 0x5837a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5837a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5837ac: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x5837acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x5837b0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5837b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5837b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5837B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5837B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5837B4u;
        // 0x5837b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5837B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5837BCu;
    // 0x5837bc: 0x0  nop
    ctx->pc = 0x5837bcu;
    // NOP
}

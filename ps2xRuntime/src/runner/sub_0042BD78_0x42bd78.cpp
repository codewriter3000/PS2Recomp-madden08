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

// Function: sub_0042BD78
// Address: 0x42bd78 - 0x42bdc8
void sub_0042BD78_0x42bd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042BD78_0x42bd78");
#endif

    switch (ctx->pc) {
        case 0x42bda4u: goto label_42bda4;
        case 0x42bdb8u: goto label_42bdb8;
        default: break;
    }

    ctx->pc = 0x42bd78u;

    // 0x42bd78: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x42bd78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x42bd7c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42bd7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42bd80: 0x90627fd8  lbu         $v0, 0x7FD8($v1)
    ctx->pc = 0x42bd80u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887FD8u));
    // 0x42bd84: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x42BD84u;
    {
        const bool branch_taken_0x42bd84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BD84u;
        // 0x42bd88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bd84) {
            ctx->pc = 0x42BDB8u;
            goto label_42bdb8;
        }
    }
    ctx->pc = 0x42BD8Cu;
    // 0x42bd8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42bd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42bd90: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x42bd90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x42bd94: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x42bd94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x42bd98: 0xa0627fd8  sb          $v0, 0x7FD8($v1)
    ctx->pc = 0x42bd98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32728), (uint8_t)GPR_U32(ctx, 2));
    // 0x42bd9c: 0xc120778  jal         func_481DE0
    ctx->pc = 0x42BD9Cu;
    SET_GPR_U32(ctx, 31, 0x42BDA4u);
    ctx->pc = 0x42BDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BD9Cu;
    // 0x42bda0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x42BD9Cu, 0x42BDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BDA4u;
label_42bda4:
    // 0x42bda4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42BDA4u;
    {
        const bool branch_taken_0x42bda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BDA4u;
        // 0x42bda8: 0x240400fa  addiu       $a0, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bda4) {
            ctx->pc = 0x42BDB8u;
            goto label_42bdb8;
        }
    }
    ctx->pc = 0x42BDACu;
    // 0x42bdac: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x42bdacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x42bdb0: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42BDB0u;
    SET_GPR_U32(ctx, 31, 0x42BDB8u);
    ctx->pc = 0x42BDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BDB0u;
    // 0x42bdb4: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42BDB0u, 0x42BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BDB8u;
label_42bdb8:
    // 0x42bdb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42bdb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42bdbc: 0x3e00008  jr          $ra
    ctx->pc = 0x42BDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BDBCu;
        // 0x42bdc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BDC4u;
    // 0x42bdc4: 0x0  nop
    ctx->pc = 0x42bdc4u;
    // NOP
}

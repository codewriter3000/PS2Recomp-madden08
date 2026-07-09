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

// Function: sub_00191CB0
// Address: 0x191cb0 - 0x191d20
void sub_00191CB0_0x191cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191CB0_0x191cb0");
#endif

    switch (ctx->pc) {
        case 0x191cccu: goto label_191ccc;
        case 0x191cf4u: goto label_191cf4;
        case 0x191d10u: goto label_191d10;
        default: break;
    }

    ctx->pc = 0x191cb0u;

    // 0x191cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x191cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x191cb4: 0x8f82d6c8  lw          $v0, -0x2938($gp)
    ctx->pc = 0x191cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191cb8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x191CB8u;
    {
        const bool branch_taken_0x191cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x191CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CB8u;
        // 0x191cbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191cb8) {
            ctx->pc = 0x191D10u;
            goto label_191d10;
        }
    }
    ctx->pc = 0x191CC0u;
    // 0x191cc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x191cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191cc4: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x191CC4u;
    SET_GPR_U32(ctx, 31, 0x191CCCu);
    ctx->pc = 0x191CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CC4u;
    // 0x191cc8: 0x24040134  addiu       $a0, $zero, 0x134 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x191CC4u, 0x191CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191CCCu;
label_191ccc:
    // 0x191ccc: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x191cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x191cd0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x191cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x191cd4: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x191cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
    // 0x191cd8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191cdc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x191cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x191ce0: 0x24a54fc0  addiu       $a1, $a1, 0x4FC0
    ctx->pc = 0x191ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20416));
    // 0x191ce4: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x191ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x191ce8: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x191ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x191cec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x191CECu;
    SET_GPR_U32(ctx, 31, 0x191CF4u);
    ctx->pc = 0x191CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CECu;
    // 0x191cf0: 0xaf82d6c8  sw          $v0, -0x2938($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x191CECu, 0x191CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191CF4u;
label_191cf4:
    // 0x191cf4: 0x8f86d6c8  lw          $a2, -0x2938($gp)
    ctx->pc = 0x191cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191cf8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191cfc: 0x24a54fe8  addiu       $a1, $a1, 0x4FE8
    ctx->pc = 0x191cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20456));
    // 0x191d00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x191d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191d04: 0x24c7000c  addiu       $a3, $a2, 0xC
    ctx->pc = 0x191d04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x191d08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x191D08u;
    SET_GPR_U32(ctx, 31, 0x191D10u);
    ctx->pc = 0x191D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D08u;
    // 0x191d0c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x191D08u, 0x191D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D10u;
label_191d10:
    // 0x191d10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x191d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191d14: 0x3e00008  jr          $ra
    ctx->pc = 0x191D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D14u;
        // 0x191d18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191D1Cu;
    // 0x191d1c: 0x0  nop
    ctx->pc = 0x191d1cu;
    // NOP
}

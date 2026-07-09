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

// Function: sub_006FCB28
// Address: 0x6fcb28 - 0x6fcb88
void sub_006FCB28_0x6fcb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FCB28_0x6fcb28");
#endif

    switch (ctx->pc) {
        case 0x6fcb68u: goto label_6fcb68;
        case 0x6fcb78u: goto label_6fcb78;
        default: break;
    }

    ctx->pc = 0x6fcb28u;

    // 0x6fcb28: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fcb28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fcb2c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fcb2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fcb30: 0x9443df50  lhu         $v1, -0x20B0($v0)
    ctx->pc = 0x6fcb30u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x86DF50u));
    // 0x6fcb34: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6fcb34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6fcb38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fcb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fcb3c: 0x1064000e  beq         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FCB3Cu;
    {
        const bool branch_taken_0x6fcb3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FCB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCB3Cu;
        // 0x6fcb40: 0x2445df50  addiu       $a1, $v0, -0x20B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcb3c) {
            ctx->pc = 0x6FCB78u;
            goto label_6fcb78;
        }
    }
    ctx->pc = 0x6FCB44u;
    // 0x6fcb44: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x6fcb44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x6fcb48: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FCB48u;
    {
        const bool branch_taken_0x6fcb48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCB48u;
        // 0x6fcb4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcb48) {
            ctx->pc = 0x6FCB60u;
            goto label_6fcb60;
        }
    }
    ctx->pc = 0x6FCB50u;
    // 0x6fcb50: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FCB50u;
    {
        const bool branch_taken_0x6fcb50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FCB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCB50u;
        // 0x6fcb54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcb50) {
            ctx->pc = 0x6FCB70u;
            goto label_6fcb70;
        }
    }
    ctx->pc = 0x6FCB58u;
    // 0x6fcb58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6FCB58u;
    {
        const bool branch_taken_0x6fcb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fcb58) {
            ctx->pc = 0x6FCB7Cu;
            goto label_6fcb7c;
        }
    }
    ctx->pc = 0x6FCB60u;
label_6fcb60:
    // 0x6fcb60: 0xc1bf2e2  jal         func_6FCB88
    ctx->pc = 0x6FCB60u;
    SET_GPR_U32(ctx, 31, 0x6FCB68u);
    ctx->pc = 0x6FCB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FCB88u, 0x6FCB60u, 0x6FCB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCB68u;
label_6fcb68:
    // 0x6fcb68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6FCB68u;
    {
        const bool branch_taken_0x6fcb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCB68u;
        // 0x6fcb6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcb68) {
            ctx->pc = 0x6FCB7Cu;
            goto label_6fcb7c;
        }
    }
    ctx->pc = 0x6FCB70u;
label_6fcb70:
    // 0x6fcb70: 0xc1bf30e  jal         func_6FCC38
    ctx->pc = 0x6FCB70u;
    SET_GPR_U32(ctx, 31, 0x6FCB78u);
    ctx->pc = 0x6FCC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FCC38u, 0x6FCB70u, 0x6FCB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCB78u;
label_6fcb78:
    // 0x6fcb78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fcb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fcb7c:
    // 0x6fcb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCB7Cu;
        // 0x6fcb80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FCB84u;
    // 0x6fcb84: 0x0  nop
    ctx->pc = 0x6fcb84u;
    // NOP
}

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

// Function: FUN_00673d28
// Address: 0x673d28 - 0x673d84
void FUN_00673d28_0x673d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00673d28_0x673d28");
#endif

    switch (ctx->pc) {
        case 0x673d3cu: goto label_673d3c;
        case 0x673d5cu: goto label_673d5c;
        case 0x673d70u: goto label_673d70;
        default: break;
    }

    ctx->pc = 0x673d28u;

    // 0x673d28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x673d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x673d2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x673d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x673d30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x673d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673d34: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x673D34u;
    SET_GPR_U32(ctx, 31, 0x673D3Cu);
    ctx->pc = 0x673D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673D34u;
    // 0x673d38: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x673D34u, 0x673D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673D3Cu;
label_673d3c:
    // 0x673d3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x673d3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673d40: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x673D40u;
    {
        const bool branch_taken_0x673d40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x673D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673D40u;
        // 0x673d44: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673d40) {
            ctx->pc = 0x673D78u;
            goto label_673d78;
        }
    }
    ctx->pc = 0x673D48u;
    // 0x673d48: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x673d48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673d4c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673D4Cu;
    {
        const bool branch_taken_0x673d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x673d4c) {
            ctx->pc = 0x673D60u;
            goto label_673d60;
        }
    }
    ctx->pc = 0x673D54u;
    // 0x673d54: 0xc19cf06  jal         func_673C18
    ctx->pc = 0x673D54u;
    SET_GPR_U32(ctx, 31, 0x673D5Cu);
    ctx->pc = 0x673C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673C18u, 0x673D54u, 0x673D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673D5Cu;
label_673d5c:
    // 0x673d5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x673d5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_673d60:
    // 0x673d60: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x673D60u;
    {
        const bool branch_taken_0x673d60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x673D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673D60u;
        // 0x673d64: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673d60) {
            ctx->pc = 0x673D78u;
            goto label_673d78;
        }
    }
    ctx->pc = 0x673D68u;
    // 0x673d68: 0xc19cf64  jal         func_673D90
    ctx->pc = 0x673D68u;
    SET_GPR_U32(ctx, 31, 0x673D70u);
    ctx->pc = 0x673D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673D90u, 0x673D68u, 0x673D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673D70u;
label_673d70:
    // 0x673d70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x673d70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673d74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x673d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_673d78:
    // 0x673d78: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x673d78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x673D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673D7Cu;
        // 0x673d80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673D84u;
}

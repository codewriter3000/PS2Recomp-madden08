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

// Function: FUN_0044ee58
// Address: 0x44ee58 - 0x44eec8
void FUN_0044ee58_0x44ee58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044ee58_0x44ee58");
#endif

    switch (ctx->pc) {
        case 0x44ee70u: goto label_44ee70;
        case 0x44ee7cu: goto label_44ee7c;
        case 0x44ee8cu: goto label_44ee8c;
        case 0x44ee98u: goto label_44ee98;
        case 0x44eeacu: goto label_44eeac;
        case 0x44eebcu: goto label_44eebc;
        default: break;
    }

    ctx->pc = 0x44ee58u;

    // 0x44ee58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44ee58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44ee5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44ee5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44ee60: 0x14a20016  bne         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x44EE60u;
    {
        const bool branch_taken_0x44ee60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x44EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE60u;
        // 0x44ee64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ee60) {
            ctx->pc = 0x44EEBCu;
            goto label_44eebc;
        }
    }
    ctx->pc = 0x44EE68u;
    // 0x44ee68: 0xc120878  jal         func_4821E0
    ctx->pc = 0x44EE68u;
    SET_GPR_U32(ctx, 31, 0x44EE70u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x44EE68u, 0x44EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EE70u;
label_44ee70:
    // 0x44ee70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ee70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ee74: 0xc1eed72  jal         func_7BB5C8
    ctx->pc = 0x44EE74u;
    SET_GPR_U32(ctx, 31, 0x44EE7Cu);
    ctx->pc = 0x44EE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EE74u;
    // 0x44ee78: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x44EE74u, 0x44EE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EE7Cu;
label_44ee7c:
    // 0x44ee7c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x44EE7Cu;
    {
        const bool branch_taken_0x44ee7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE7Cu;
        // 0x44ee80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ee7c) {
            ctx->pc = 0x44EEC0u;
            goto label_44eec0;
        }
    }
    ctx->pc = 0x44EE84u;
    // 0x44ee84: 0xc120878  jal         func_4821E0
    ctx->pc = 0x44EE84u;
    SET_GPR_U32(ctx, 31, 0x44EE8Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x44EE84u, 0x44EE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EE8Cu;
label_44ee8c:
    // 0x44ee8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ee8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ee90: 0xc1eed7c  jal         func_7BB5F0
    ctx->pc = 0x44EE90u;
    SET_GPR_U32(ctx, 31, 0x44EE98u);
    ctx->pc = 0x44EE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EE90u;
    // 0x44ee94: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x44EE90u, 0x44EE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EE98u;
label_44ee98:
    // 0x44ee98: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x44ee98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x44ee9c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x44EE9Cu;
    {
        const bool branch_taken_0x44ee9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x44EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE9Cu;
        // 0x44eea0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ee9c) {
            ctx->pc = 0x44EEC0u;
            goto label_44eec0;
        }
    }
    ctx->pc = 0x44EEA4u;
    // 0x44eea4: 0xc194906  jal         func_652418
    ctx->pc = 0x44EEA4u;
    SET_GPR_U32(ctx, 31, 0x44EEACu);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x44EEA4u, 0x44EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EEACu;
label_44eeac:
    // 0x44eeac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x44EEACu;
    {
        const bool branch_taken_0x44eeac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EEACu;
        // 0x44eeb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44eeac) {
            ctx->pc = 0x44EEC0u;
            goto label_44eec0;
        }
    }
    ctx->pc = 0x44EEB4u;
    // 0x44eeb4: 0xc114136  jal         func_4504D8
    ctx->pc = 0x44EEB4u;
    SET_GPR_U32(ctx, 31, 0x44EEBCu);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x44EEB4u, 0x44EEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EEBCu;
label_44eebc:
    // 0x44eebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44eebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44eec0:
    // 0x44eec0: 0x3e00008  jr          $ra
    ctx->pc = 0x44EEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44EEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EEC0u;
        // 0x44eec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44EEC8u;
}

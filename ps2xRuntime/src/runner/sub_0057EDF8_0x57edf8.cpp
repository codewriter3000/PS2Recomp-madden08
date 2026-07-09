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

// Function: sub_0057EDF8
// Address: 0x57edf8 - 0x57ee60
void sub_0057EDF8_0x57edf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057EDF8_0x57edf8");
#endif

    switch (ctx->pc) {
        case 0x57ee08u: goto label_57ee08;
        case 0x57ee10u: goto label_57ee10;
        case 0x57ee20u: goto label_57ee20;
        case 0x57ee30u: goto label_57ee30;
        case 0x57ee40u: goto label_57ee40;
        default: break;
    }

    ctx->pc = 0x57edf8u;

    // 0x57edf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57edf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57edfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57edfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57ee00: 0xc15ff52  jal         func_57FD48
    ctx->pc = 0x57EE00u;
    SET_GPR_U32(ctx, 31, 0x57EE08u);
    ctx->pc = 0x57FD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FD48u, 0x57EE00u, 0x57EE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EE08u;
label_57ee08:
    // 0x57ee08: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x57EE08u;
    SET_GPR_U32(ctx, 31, 0x57EE10u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x57EE08u, 0x57EE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EE10u;
label_57ee10:
    // 0x57ee10: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x57EE10u;
    {
        const bool branch_taken_0x57ee10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57EE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EE10u;
        // 0x57ee14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ee10) {
            ctx->pc = 0x57EE44u;
            goto label_57ee44;
        }
    }
    ctx->pc = 0x57EE18u;
    // 0x57ee18: 0xc15fb98  jal         func_57EE60
    ctx->pc = 0x57EE18u;
    SET_GPR_U32(ctx, 31, 0x57EE20u);
    ctx->pc = 0x57EE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EE60u, 0x57EE18u, 0x57EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EE20u;
label_57ee20:
    // 0x57ee20: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x57EE20u;
    {
        const bool branch_taken_0x57ee20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57EE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EE20u;
        // 0x57ee24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ee20) {
            ctx->pc = 0x57EE44u;
            goto label_57ee44;
        }
    }
    ctx->pc = 0x57EE28u;
    // 0x57ee28: 0xc15fa50  jal         func_57E940
    ctx->pc = 0x57EE28u;
    SET_GPR_U32(ctx, 31, 0x57EE30u);
    ctx->pc = 0x57E940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E940u, 0x57EE28u, 0x57EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EE30u;
label_57ee30:
    // 0x57ee30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57EE30u;
    {
        const bool branch_taken_0x57ee30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EE30u;
        // 0x57ee34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ee30) {
            ctx->pc = 0x57EE44u;
            goto label_57ee44;
        }
    }
    ctx->pc = 0x57EE38u;
    // 0x57ee38: 0xc15fc9a  jal         func_57F268
    ctx->pc = 0x57EE38u;
    SET_GPR_U32(ctx, 31, 0x57EE40u);
    ctx->pc = 0x57EE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EE38u;
    // 0x57ee3c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F268u, 0x57EE38u, 0x57EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EE40u;
label_57ee40:
    // 0x57ee40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57ee40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_57ee44:
    // 0x57ee44: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x57ee44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x57ee48: 0xac2027ac  sw          $zero, 0x27AC($at)
    ctx->pc = 0x57ee48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9127ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9127ACu, _value); } while (0);
    // 0x57ee4c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x57ee4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x57ee50: 0xac2027a8  sw          $zero, 0x27A8($at)
    ctx->pc = 0x57ee50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9127A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9127A8u, _value); } while (0);
    // 0x57ee54: 0x3e00008  jr          $ra
    ctx->pc = 0x57EE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57EE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EE54u;
        // 0x57ee58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57EE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57EE5Cu;
    // 0x57ee5c: 0x0  nop
    ctx->pc = 0x57ee5cu;
    // NOP
}

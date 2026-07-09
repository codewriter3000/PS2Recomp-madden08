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

// Function: sub_0053CA68
// Address: 0x53ca68 - 0x53cad0
void sub_0053CA68_0x53ca68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053CA68_0x53ca68");
#endif

    switch (ctx->pc) {
        case 0x53ca80u: goto label_53ca80;
        case 0x53ca90u: goto label_53ca90;
        case 0x53ca98u: goto label_53ca98;
        case 0x53caa0u: goto label_53caa0;
        case 0x53caa8u: goto label_53caa8;
        case 0x53cab4u: goto label_53cab4;
        case 0x53cabcu: goto label_53cabc;
        default: break;
    }

    ctx->pc = 0x53ca68u;

    // 0x53ca68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53ca68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53ca6c: 0x93828e18  lbu         $v0, -0x71E8($gp)
    ctx->pc = 0x53ca6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938136)));
    // 0x53ca70: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x53CA70u;
    {
        const bool branch_taken_0x53ca70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CA70u;
        // 0x53ca74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ca70) {
            ctx->pc = 0x53CAC0u;
            goto label_53cac0;
        }
    }
    ctx->pc = 0x53CA78u;
    // 0x53ca78: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x53CA78u;
    SET_GPR_U32(ctx, 31, 0x53CA80u);
    ctx->pc = 0x53CA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CA78u;
    // 0x53ca7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x53CA78u, 0x53CA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CA80u;
label_53ca80:
    // 0x53ca80: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53CA80u;
    {
        const bool branch_taken_0x53ca80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53ca80) {
            ctx->pc = 0x53CA90u;
            goto label_53ca90;
        }
    }
    ctx->pc = 0x53CA88u;
    // 0x53ca88: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x53CA88u;
    SET_GPR_U32(ctx, 31, 0x53CA90u);
    ctx->pc = 0x53CA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CA88u;
    // 0x53ca8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x53CA88u, 0x53CA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CA90u;
label_53ca90:
    // 0x53ca90: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x53CA90u;
    SET_GPR_U32(ctx, 31, 0x53CA98u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x53CA90u, 0x53CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CA98u;
label_53ca98:
    // 0x53ca98: 0xc14ec28  jal         func_53B0A0
    ctx->pc = 0x53CA98u;
    SET_GPR_U32(ctx, 31, 0x53CAA0u);
    ctx->pc = 0x53B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B0A0u, 0x53CA98u, 0x53CAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CAA0u;
label_53caa0:
    // 0x53caa0: 0xc160e9c  jal         func_583A70
    ctx->pc = 0x53CAA0u;
    SET_GPR_U32(ctx, 31, 0x53CAA8u);
    ctx->pc = 0x583A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583A70u, 0x53CAA0u, 0x53CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CAA8u;
label_53caa8:
    // 0x53caa8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x53caa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x53caac: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x53CAACu;
    SET_GPR_U32(ctx, 31, 0x53CAB4u);
    ctx->pc = 0x53CAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CAACu;
    // 0x53cab0: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x53CAACu, 0x53CAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CAB4u;
label_53cab4:
    // 0x53cab4: 0xc15e00c  jal         func_578030
    ctx->pc = 0x53CAB4u;
    SET_GPR_U32(ctx, 31, 0x53CABCu);
    ctx->pc = 0x53CAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CAB4u;
    // 0x53cab8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578030u, 0x53CAB4u, 0x53CABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CABCu;
label_53cabc:
    // 0x53cabc: 0xa3808e18  sb          $zero, -0x71E8($gp)
    ctx->pc = 0x53cabcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938136), (uint8_t)GPR_U32(ctx, 0));
label_53cac0:
    // 0x53cac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53cac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53cac4: 0x3e00008  jr          $ra
    ctx->pc = 0x53CAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53CAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CAC4u;
        // 0x53cac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53CAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53CACCu;
    // 0x53cacc: 0x0  nop
    ctx->pc = 0x53caccu;
    // NOP
}

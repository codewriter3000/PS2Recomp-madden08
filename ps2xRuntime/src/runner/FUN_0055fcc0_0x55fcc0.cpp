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

// Function: FUN_0055fcc0
// Address: 0x55fcc0 - 0x55fd58
void FUN_0055fcc0_0x55fcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055fcc0_0x55fcc0");
#endif

    switch (ctx->pc) {
        case 0x55fcd4u: goto label_55fcd4;
        case 0x55fcecu: goto label_55fcec;
        case 0x55fd08u: goto label_55fd08;
        case 0x55fd18u: goto label_55fd18;
        case 0x55fd30u: goto label_55fd30;
        case 0x55fd40u: goto label_55fd40;
        case 0x55fd48u: goto label_55fd48;
        default: break;
    }

    ctx->pc = 0x55fcc0u;

    // 0x55fcc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55fcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55fcc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55fcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55fcc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55fcc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55fccc: 0xc14af8e  jal         func_52BE38
    ctx->pc = 0x55FCCCu;
    SET_GPR_U32(ctx, 31, 0x55FCD4u);
    ctx->pc = 0x52BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BE38u, 0x55FCCCu, 0x55FCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FCD4u;
label_55fcd4:
    // 0x55fcd4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55fcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55fcd8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55fcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x55fcdc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55FCDCu;
    {
        const bool branch_taken_0x55fcdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FCDCu;
        // 0x55fce0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fcdc) {
            ctx->pc = 0x55FCF4u;
            goto label_55fcf4;
        }
    }
    ctx->pc = 0x55FCE4u;
    // 0x55fce4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55FCE4u;
    SET_GPR_U32(ctx, 31, 0x55FCECu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55FCE4u, 0x55FCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FCECu;
label_55fcec:
    // 0x55fcec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55FCECu;
    {
        const bool branch_taken_0x55fcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FCECu;
        // 0x55fcf0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fcec) {
            ctx->pc = 0x55FCF8u;
            goto label_55fcf8;
        }
    }
    ctx->pc = 0x55FCF4u;
label_55fcf4:
    // 0x55fcf4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55fcf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55fcf8:
    // 0x55fcf8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x55FCF8u;
    {
        const bool branch_taken_0x55fcf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55fcf8) {
            ctx->pc = 0x55FD38u;
            goto label_55fd38;
        }
    }
    ctx->pc = 0x55FD00u;
    // 0x55fd00: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x55FD00u;
    SET_GPR_U32(ctx, 31, 0x55FD08u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x55FD00u, 0x55FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FD08u;
label_55fd08:
    // 0x55fd08: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x55FD08u;
    {
        const bool branch_taken_0x55fd08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55fd08) {
            ctx->pc = 0x55FD38u;
            goto label_55fd38;
        }
    }
    ctx->pc = 0x55FD10u;
    // 0x55fd10: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x55FD10u;
    SET_GPR_U32(ctx, 31, 0x55FD18u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x55FD10u, 0x55FD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FD18u;
label_55fd18:
    // 0x55fd18: 0x90500014  lbu         $s0, 0x14($v0)
    ctx->pc = 0x55fd18u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x55fd1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55fd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55fd20: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55FD20u;
    {
        const bool branch_taken_0x55fd20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x55fd20) {
            ctx->pc = 0x55FD38u;
            goto label_55fd38;
        }
    }
    ctx->pc = 0x55FD28u;
    // 0x55fd28: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x55FD28u;
    SET_GPR_U32(ctx, 31, 0x55FD30u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x55FD28u, 0x55FD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FD30u;
label_55fd30:
    // 0x55fd30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x55FD30u;
    {
        const bool branch_taken_0x55fd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FD30u;
        // 0x55fd34: 0xa0500016  sb          $s0, 0x16($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fd30) {
            ctx->pc = 0x55FD48u;
            goto label_55fd48;
        }
    }
    ctx->pc = 0x55FD38u;
label_55fd38:
    // 0x55fd38: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x55FD38u;
    SET_GPR_U32(ctx, 31, 0x55FD40u);
    ctx->pc = 0x55FD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FD38u;
    // 0x55fd3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x55FD38u, 0x55FD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FD40u;
label_55fd40:
    // 0x55fd40: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x55FD40u;
    SET_GPR_U32(ctx, 31, 0x55FD48u);
    ctx->pc = 0x55FD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FD40u;
    // 0x55fd44: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x55FD40u, 0x55FD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FD48u;
label_55fd48:
    // 0x55fd48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55fd48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55fd4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55fd4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55fd50: 0x3e00008  jr          $ra
    ctx->pc = 0x55FD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55FD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FD50u;
        // 0x55fd54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55FD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55FD58u;
}

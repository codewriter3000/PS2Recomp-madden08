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

// Function: FUN_0055ca58
// Address: 0x55ca58 - 0x55cb00
void FUN_0055ca58_0x55ca58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055ca58_0x55ca58");
#endif

    switch (ctx->pc) {
        case 0x55ca68u: goto label_55ca68;
        case 0x55ca78u: goto label_55ca78;
        case 0x55ca90u: goto label_55ca90;
        case 0x55caacu: goto label_55caac;
        case 0x55cab4u: goto label_55cab4;
        case 0x55cabcu: goto label_55cabc;
        case 0x55cac4u: goto label_55cac4;
        case 0x55caccu: goto label_55cacc;
        case 0x55cad4u: goto label_55cad4;
        case 0x55cae4u: goto label_55cae4;
        case 0x55caf4u: goto label_55caf4;
        default: break;
    }

    ctx->pc = 0x55ca58u;

    // 0x55ca58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55ca58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55ca5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55ca5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55ca60: 0xc157144  jal         func_55C510
    ctx->pc = 0x55CA60u;
    SET_GPR_U32(ctx, 31, 0x55CA68u);
    ctx->pc = 0x55CA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CA60u;
    // 0x55ca64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55CA60u, 0x55CA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CA68u;
label_55ca68:
    // 0x55ca68: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x55CA68u;
    {
        const bool branch_taken_0x55ca68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55ca68) {
            ctx->pc = 0x55CAA4u;
            goto label_55caa4;
        }
    }
    ctx->pc = 0x55CA70u;
    // 0x55ca70: 0xc157144  jal         func_55C510
    ctx->pc = 0x55CA70u;
    SET_GPR_U32(ctx, 31, 0x55CA78u);
    ctx->pc = 0x55CA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CA70u;
    // 0x55ca74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55CA70u, 0x55CA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CA78u;
label_55ca78:
    // 0x55ca78: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x55CA78u;
    {
        const bool branch_taken_0x55ca78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CA78u;
        // 0x55ca7c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ca78) {
            ctx->pc = 0x55CAA4u;
            goto label_55caa4;
        }
    }
    ctx->pc = 0x55CA80u;
    // 0x55ca80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55CA80u;
    {
        const bool branch_taken_0x55ca80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CA80u;
        // 0x55ca84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ca80) {
            ctx->pc = 0x55CA98u;
            goto label_55ca98;
        }
    }
    ctx->pc = 0x55CA88u;
    // 0x55ca88: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55CA88u;
    SET_GPR_U32(ctx, 31, 0x55CA90u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55CA88u, 0x55CA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CA90u;
label_55ca90:
    // 0x55ca90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55CA90u;
    {
        const bool branch_taken_0x55ca90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CA90u;
        // 0x55ca94: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ca90) {
            ctx->pc = 0x55CA9Cu;
            goto label_55ca9c;
        }
    }
    ctx->pc = 0x55CA98u;
label_55ca98:
    // 0x55ca98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55ca98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55ca9c:
    // 0x55ca9c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x55CA9Cu;
    {
        const bool branch_taken_0x55ca9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55ca9c) {
            ctx->pc = 0x55CAECu;
            goto label_55caec;
        }
    }
    ctx->pc = 0x55CAA4u;
label_55caa4:
    // 0x55caa4: 0xc14aa46  jal         func_52A918
    ctx->pc = 0x55CAA4u;
    SET_GPR_U32(ctx, 31, 0x55CAACu);
    ctx->pc = 0x52A918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A918u, 0x55CAA4u, 0x55CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CAACu;
label_55caac:
    // 0x55caac: 0xc14af42  jal         func_52BD08
    ctx->pc = 0x55CAACu;
    SET_GPR_U32(ctx, 31, 0x55CAB4u);
    ctx->pc = 0x52BD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD08u, 0x55CAACu, 0x55CAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CAB4u;
label_55cab4:
    // 0x55cab4: 0xc14af42  jal         func_52BD08
    ctx->pc = 0x55CAB4u;
    SET_GPR_U32(ctx, 31, 0x55CABCu);
    ctx->pc = 0x52BD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD08u, 0x55CAB4u, 0x55CABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CABCu;
label_55cabc:
    // 0x55cabc: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x55CABCu;
    SET_GPR_U32(ctx, 31, 0x55CAC4u);
    ctx->pc = 0x55CAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CABCu;
    // 0x55cac0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x55CABCu, 0x55CAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CAC4u;
label_55cac4:
    // 0x55cac4: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x55CAC4u;
    SET_GPR_U32(ctx, 31, 0x55CACCu);
    ctx->pc = 0x55CAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CAC4u;
    // 0x55cac8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x55CAC4u, 0x55CACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CACCu;
label_55cacc:
    // 0x55cacc: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x55CACCu;
    SET_GPR_U32(ctx, 31, 0x55CAD4u);
    ctx->pc = 0x55CAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CACCu;
    // 0x55cad0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x55CACCu, 0x55CAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CAD4u;
label_55cad4:
    // 0x55cad4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x55CAD4u;
    {
        const bool branch_taken_0x55cad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CAD4u;
        // 0x55cad8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cad4) {
            ctx->pc = 0x55CAF8u;
            goto label_55caf8;
        }
    }
    ctx->pc = 0x55CADCu;
    // 0x55cadc: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x55CADCu;
    SET_GPR_U32(ctx, 31, 0x55CAE4u);
    ctx->pc = 0x55CAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CADCu;
    // 0x55cae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x55CADCu, 0x55CAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CAE4u;
label_55cae4:
    // 0x55cae4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x55CAE4u;
    {
        const bool branch_taken_0x55cae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CAE4u;
        // 0x55cae8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cae4) {
            ctx->pc = 0x55CAF8u;
            goto label_55caf8;
        }
    }
    ctx->pc = 0x55CAECu;
label_55caec:
    // 0x55caec: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x55CAECu;
    SET_GPR_U32(ctx, 31, 0x55CAF4u);
    ctx->pc = 0x55CAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CAECu;
    // 0x55caf0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x55CAECu, 0x55CAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CAF4u;
label_55caf4:
    // 0x55caf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55caf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55caf8:
    // 0x55caf8: 0x3e00008  jr          $ra
    ctx->pc = 0x55CAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55CAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CAF8u;
        // 0x55cafc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55CAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55CB00u;
}

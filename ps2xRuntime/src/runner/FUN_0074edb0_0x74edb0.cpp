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

// Function: FUN_0074edb0
// Address: 0x74edb0 - 0x74ee70
void FUN_0074edb0_0x74edb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074edb0_0x74edb0");
#endif

    switch (ctx->pc) {
        case 0x74edccu: goto label_74edcc;
        case 0x74ede0u: goto label_74ede0;
        case 0x74ee08u: goto label_74ee08;
        case 0x74ee18u: goto label_74ee18;
        case 0x74ee20u: goto label_74ee20;
        case 0x74ee28u: goto label_74ee28;
        case 0x74ee30u: goto label_74ee30;
        case 0x74ee38u: goto label_74ee38;
        case 0x74ee40u: goto label_74ee40;
        case 0x74ee48u: goto label_74ee48;
        case 0x74ee50u: goto label_74ee50;
        case 0x74ee58u: goto label_74ee58;
        default: break;
    }

    ctx->pc = 0x74edb0u;

    // 0x74edb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x74edb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x74edb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x74edb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x74edb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x74edb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x74edbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x74edbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74edc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74edc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74edc4: 0xc1e0892  jal         func_782248
    ctx->pc = 0x74EDC4u;
    SET_GPR_U32(ctx, 31, 0x74EDCCu);
    ctx->pc = 0x74EDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EDC4u;
    // 0x74edc8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782248u, 0x74EDC4u, 0x74EDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EDCCu;
label_74edcc:
    // 0x74edcc: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x74edccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x74edd0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x74EDD0u;
    {
        const bool branch_taken_0x74edd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EDD0u;
        // 0x74edd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74edd0) {
            ctx->pc = 0x74EE18u;
            goto label_74ee18;
        }
    }
    ctx->pc = 0x74EDD8u;
    // 0x74edd8: 0xc115bac  jal         func_456EB0
    ctx->pc = 0x74EDD8u;
    SET_GPR_U32(ctx, 31, 0x74EDE0u);
    ctx->pc = 0x74EDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EDD8u;
    // 0x74eddc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456EB0u, 0x74EDD8u, 0x74EDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EDE0u;
label_74ede0:
    // 0x74ede0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74EDE0u;
    {
        const bool branch_taken_0x74ede0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EDE0u;
        // 0x74ede4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ede0) {
            ctx->pc = 0x74EDF0u;
            goto label_74edf0;
        }
    }
    ctx->pc = 0x74EDE8u;
    // 0x74ede8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x74EDE8u;
    {
        const bool branch_taken_0x74ede8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74EDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EDE8u;
        // 0x74edec: 0xaf82cd90  sw          $v0, -0x3270($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954384), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ede8) {
            ctx->pc = 0x74EDF8u;
            goto label_74edf8;
        }
    }
    ctx->pc = 0x74EDF0u;
label_74edf0:
    // 0x74edf0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x74edf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x74edf4: 0xac20a500  sw          $zero, -0x5B00($at)
    ctx->pc = 0x74edf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90A500u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90A500u, _value); } while (0);
label_74edf8:
    // 0x74edf8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74edf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74edfc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x74edfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x74ee00: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x74EE00u;
    SET_GPR_U32(ctx, 31, 0x74EE08u);
    ctx->pc = 0x74EE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EE00u;
    // 0x74ee04: 0x24a5cf60  addiu       $a1, $a1, -0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x74EE00u, 0x74EE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EE08u;
label_74ee08:
    // 0x74ee08: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74EE08u;
    {
        const bool branch_taken_0x74ee08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74ee08) {
            ctx->pc = 0x74EE18u;
            goto label_74ee18;
        }
    }
    ctx->pc = 0x74EE10u;
    // 0x74ee10: 0xc11b7e2  jal         func_46DF88
    ctx->pc = 0x74EE10u;
    SET_GPR_U32(ctx, 31, 0x74EE18u);
    ctx->pc = 0x74EE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EE10u;
    // 0x74ee14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF88u, 0x74EE10u, 0x74EE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EE18u;
label_74ee18:
    // 0x74ee18: 0xc2073dc  jal         func_81CF70
    ctx->pc = 0x74EE18u;
    SET_GPR_U32(ctx, 31, 0x74EE20u);
    ctx->pc = 0x81CF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CF70u, 0x74EE18u, 0x74EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EE20u;
label_74ee20:
    // 0x74ee20: 0xc207414  jal         func_81D050
    ctx->pc = 0x74EE20u;
    SET_GPR_U32(ctx, 31, 0x74EE28u);
    ctx->pc = 0x81D050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D050u, 0x74EE20u, 0x74EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EE28u;
label_74ee28:
    // 0x74ee28: 0xc207454  jal         func_81D150
    ctx->pc = 0x74EE28u;
    SET_GPR_U32(ctx, 31, 0x74EE30u);
    ctx->pc = 0x81D150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D150u, 0x74EE28u, 0x74EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EE30u;
label_74ee30:
    // 0x74ee30: 0xc207462  jal         func_81D188
    ctx->pc = 0x74EE30u;
    SET_GPR_U32(ctx, 31, 0x74EE38u);
    ctx->pc = 0x81D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D188u, 0x74EE30u, 0x74EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EE38u;
label_74ee38:
    // 0x74ee38: 0xc207448  jal         func_81D120
    ctx->pc = 0x74EE38u;
    SET_GPR_U32(ctx, 31, 0x74EE40u);
    ctx->pc = 0x81D120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D120u, 0x74EE38u, 0x74EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EE40u;
label_74ee40:
    // 0x74ee40: 0xc20c384  jal         func_830E10
    ctx->pc = 0x74EE40u;
    SET_GPR_U32(ctx, 31, 0x74EE48u);
    ctx->pc = 0x830E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830E10u, 0x74EE40u, 0x74EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EE48u;
label_74ee48:
    // 0x74ee48: 0xc1ef878  jal         func_7BE1E0
    ctx->pc = 0x74EE48u;
    SET_GPR_U32(ctx, 31, 0x74EE50u);
    ctx->pc = 0x74EE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EE48u;
    // 0x74ee4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE1E0u, 0x74EE48u, 0x74EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EE50u;
label_74ee50:
    // 0x74ee50: 0xc11b750  jal         func_46DD40
    ctx->pc = 0x74EE50u;
    SET_GPR_U32(ctx, 31, 0x74EE58u);
    ctx->pc = 0x46DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DD40u, 0x74EE50u, 0x74EE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EE58u;
label_74ee58:
    // 0x74ee58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x74ee58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74ee5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x74ee5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ee60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x74ee60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74ee64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74ee64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74ee68: 0x3e00008  jr          $ra
    ctx->pc = 0x74EE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EE68u;
        // 0x74ee6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74EE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74EE70u;
}

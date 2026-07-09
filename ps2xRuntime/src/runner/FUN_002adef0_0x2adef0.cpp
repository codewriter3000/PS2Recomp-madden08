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

// Function: FUN_002adef0
// Address: 0x2adef0 - 0x2adfa8
void FUN_002adef0_0x2adef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002adef0_0x2adef0");
#endif

    switch (ctx->pc) {
        case 0x2adf44u: goto label_2adf44;
        case 0x2adf5cu: goto label_2adf5c;
        case 0x2adf74u: goto label_2adf74;
        case 0x2adf88u: goto label_2adf88;
        case 0x2adf9cu: goto label_2adf9c;
        default: break;
    }

    ctx->pc = 0x2adef0u;

    // 0x2adef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2adef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2adef4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2adef4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adef8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2adef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2adefc: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2ADEFCu;
    {
        const bool branch_taken_0x2adefc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ADF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADEFCu;
        // 0x2adf00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adefc) {
            ctx->pc = 0x2ADF4Cu;
            goto label_2adf4c;
        }
    }
    ctx->pc = 0x2ADF04u;
    // 0x2adf04: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x2adf04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2adf08: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ADF08u;
    {
        const bool branch_taken_0x2adf08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADF08u;
        // 0x2adf0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adf08) {
            ctx->pc = 0x2ADF20u;
            goto label_2adf20;
        }
    }
    ctx->pc = 0x2ADF10u;
    // 0x2adf10: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2ADF10u;
    {
        const bool branch_taken_0x2adf10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2adf10) {
            ctx->pc = 0x2ADF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ADF10u;
            // 0x2adf14: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ADF38u;
            goto label_2adf38;
        }
    }
    ctx->pc = 0x2ADF18u;
    // 0x2adf18: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2ADF18u;
    {
        const bool branch_taken_0x2adf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADF18u;
        // 0x2adf1c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adf18) {
            ctx->pc = 0x2ADF90u;
            goto label_2adf90;
        }
    }
    ctx->pc = 0x2ADF20u;
label_2adf20:
    // 0x2adf20: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2ADF20u;
    {
        const bool branch_taken_0x2adf20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ADF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADF20u;
        // 0x2adf24: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adf20) {
            ctx->pc = 0x2ADF64u;
            goto label_2adf64;
        }
    }
    ctx->pc = 0x2ADF28u;
    // 0x2adf28: 0x50820014  beql        $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2ADF28u;
    {
        const bool branch_taken_0x2adf28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2adf28) {
            ctx->pc = 0x2ADF2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ADF28u;
            // 0x2adf2c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ADF7Cu;
            goto label_2adf7c;
        }
    }
    ctx->pc = 0x2ADF30u;
    // 0x2adf30: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2ADF30u;
    {
        const bool branch_taken_0x2adf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADF30u;
        // 0x2adf34: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adf30) {
            ctx->pc = 0x2ADF90u;
            goto label_2adf90;
        }
    }
    ctx->pc = 0x2ADF38u;
label_2adf38:
    // 0x2adf38: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2adf38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adf3c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2ADF3Cu;
    SET_GPR_U32(ctx, 31, 0x2ADF44u);
    ctx->pc = 0x2ADF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADF3Cu;
    // 0x2adf40: 0x24a5d910  addiu       $a1, $a1, -0x26F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2ADF3Cu, 0x2ADF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADF44u;
label_2adf44:
    // 0x2adf44: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2ADF44u;
    {
        const bool branch_taken_0x2adf44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADF44u;
        // 0x2adf48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adf44) {
            ctx->pc = 0x2ADFA0u;
            goto label_2adfa0;
        }
    }
    ctx->pc = 0x2ADF4Cu;
label_2adf4c:
    // 0x2adf4c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2adf4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2adf50: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2adf50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adf54: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2ADF54u;
    SET_GPR_U32(ctx, 31, 0x2ADF5Cu);
    ctx->pc = 0x2ADF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADF54u;
    // 0x2adf58: 0x24a50798  addiu       $a1, $a1, 0x798 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2ADF54u, 0x2ADF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADF5Cu;
label_2adf5c:
    // 0x2adf5c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2ADF5Cu;
    {
        const bool branch_taken_0x2adf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADF5Cu;
        // 0x2adf60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adf5c) {
            ctx->pc = 0x2ADFA0u;
            goto label_2adfa0;
        }
    }
    ctx->pc = 0x2ADF64u;
label_2adf64:
    // 0x2adf64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2adf64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2adf68: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2adf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adf6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2ADF6Cu;
    SET_GPR_U32(ctx, 31, 0x2ADF74u);
    ctx->pc = 0x2ADF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADF6Cu;
    // 0x2adf70: 0x24a5d918  addiu       $a1, $a1, -0x26E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2ADF6Cu, 0x2ADF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADF74u;
label_2adf74:
    // 0x2adf74: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2ADF74u;
    {
        const bool branch_taken_0x2adf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADF74u;
        // 0x2adf78: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adf74) {
            ctx->pc = 0x2ADFA0u;
            goto label_2adfa0;
        }
    }
    ctx->pc = 0x2ADF7Cu;
label_2adf7c:
    // 0x2adf7c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2adf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adf80: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2ADF80u;
    SET_GPR_U32(ctx, 31, 0x2ADF88u);
    ctx->pc = 0x2ADF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADF80u;
    // 0x2adf84: 0x24a507a8  addiu       $a1, $a1, 0x7A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2ADF80u, 0x2ADF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADF88u;
label_2adf88:
    // 0x2adf88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ADF88u;
    {
        const bool branch_taken_0x2adf88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADF88u;
        // 0x2adf8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adf88) {
            ctx->pc = 0x2ADFA0u;
            goto label_2adfa0;
        }
    }
    ctx->pc = 0x2ADF90u;
label_2adf90:
    // 0x2adf90: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2adf90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adf94: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2ADF94u;
    SET_GPR_U32(ctx, 31, 0x2ADF9Cu);
    ctx->pc = 0x2ADF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADF94u;
    // 0x2adf98: 0x24a5d858  addiu       $a1, $a1, -0x27A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2ADF94u, 0x2ADF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADF9Cu;
label_2adf9c:
    // 0x2adf9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2adf9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2adfa0:
    // 0x2adfa0: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADFA0u;
        // 0x2adfa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADFA8u;
}

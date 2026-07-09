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

// Function: sub_00409D50
// Address: 0x409d50 - 0x409dd0
void sub_00409D50_0x409d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00409D50_0x409d50");
#endif

    switch (ctx->pc) {
        case 0x409d64u: goto label_409d64;
        case 0x409d90u: goto label_409d90;
        case 0x409db8u: goto label_409db8;
        case 0x409dc0u: goto label_409dc0;
        default: break;
    }

    ctx->pc = 0x409d50u;

    // 0x409d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x409d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x409d54: 0x24860024  addiu       $a2, $a0, 0x24
    ctx->pc = 0x409d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x409d58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x409d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x409d5c: 0xc102602  jal         func_409808
    ctx->pc = 0x409D5Cu;
    SET_GPR_U32(ctx, 31, 0x409D64u);
    ctx->pc = 0x409D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409D5Cu;
    // 0x409d60: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409808u, 0x409D5Cu, 0x409D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409D64u;
label_409d64:
    // 0x409d64: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x409D64u;
    {
        const bool branch_taken_0x409d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x409D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409D64u;
        // 0x409d68: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409d64) {
            ctx->pc = 0x409DC0u;
            goto label_409dc0;
        }
    }
    ctx->pc = 0x409D6Cu;
    // 0x409d6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x409d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409d70: 0x23082  srl         $a2, $v0, 2
    ctx->pc = 0x409d70u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x409d74: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x409D74u;
    {
        const bool branch_taken_0x409d74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x409D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409D74u;
        // 0x409d78: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409d74) {
            ctx->pc = 0x409DB0u;
            goto label_409db0;
        }
    }
    ctx->pc = 0x409D7Cu;
    // 0x409d7c: 0x3c020041  lui         $v0, 0x41
    ctx->pc = 0x409d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65 << 16));
    // 0x409d80: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x409d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409d84: 0x24429d28  addiu       $v0, $v0, -0x62D8
    ctx->pc = 0x409d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941992));
    // 0x409d88: 0x3c08fc00  lui         $t0, 0xFC00
    ctx->pc = 0x409d88u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)64512 << 16));
    // 0x409d8c: 0x23882  srl         $a3, $v0, 2
    ctx->pc = 0x409d8cu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_409d90:
    // 0x409d90: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x409d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x409d94: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x409d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x409d98: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x409d98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x409d9c: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x409d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x409da0: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x409da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x409da4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x409da4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x409da8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x409DA8u;
    {
        const bool branch_taken_0x409da8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x409DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409DA8u;
        // 0x409dac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409da8) {
            ctx->pc = 0x409D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_409d90;
        }
    }
    ctx->pc = 0x409DB0u;
label_409db0:
    // 0x409db0: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x409DB0u;
    SET_GPR_U32(ctx, 31, 0x409DB8u);
    ctx->pc = 0x409DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409DB0u;
    // 0x409db4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x409DB0u, 0x409DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409DB8u;
label_409db8:
    // 0x409db8: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x409DB8u;
    SET_GPR_U32(ctx, 31, 0x409DC0u);
    ctx->pc = 0x409DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409DB8u;
    // 0x409dbc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x409DB8u, 0x409DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409DC0u;
label_409dc0:
    // 0x409dc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x409dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x409dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x409DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409DC4u;
        // 0x409dc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409DCCu;
    // 0x409dcc: 0x0  nop
    ctx->pc = 0x409dccu;
    // NOP
}

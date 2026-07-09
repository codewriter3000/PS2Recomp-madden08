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

// Function: sub_00759B68
// Address: 0x759b68 - 0x759bf0
void sub_00759B68_0x759b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00759B68_0x759b68");
#endif

    switch (ctx->pc) {
        case 0x759b7cu: goto label_759b7c;
        case 0x759b8cu: goto label_759b8c;
        case 0x759b98u: goto label_759b98;
        case 0x759bb8u: goto label_759bb8;
        default: break;
    }

    ctx->pc = 0x759b68u;

    // 0x759b68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x759b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x759b6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x759b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x759b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x759b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x759b74: 0xc1204a2  jal         func_481288
    ctx->pc = 0x759B74u;
    SET_GPR_U32(ctx, 31, 0x759B7Cu);
    ctx->pc = 0x759B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759B74u;
    // 0x759b78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481288u, 0x759B74u, 0x759B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759B7Cu;
label_759b7c:
    // 0x759b7c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x759B7Cu;
    {
        const bool branch_taken_0x759b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x759B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759B7Cu;
        // 0x759b80: 0x9383d176  lbu         $v1, -0x2E8A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955382)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759b7c) {
            ctx->pc = 0x759BA0u;
            goto label_759ba0;
        }
    }
    ctx->pc = 0x759B84u;
    // 0x759b84: 0xc120584  jal         func_481610
    ctx->pc = 0x759B84u;
    SET_GPR_U32(ctx, 31, 0x759B8Cu);
    ctx->pc = 0x481610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481610u, 0x759B84u, 0x759B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759B8Cu;
label_759b8c:
    // 0x759b8c: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x759b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x759b90: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x759B90u;
    {
        const bool branch_taken_0x759b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x759B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759B90u;
        // 0x759b94: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x759b90) {
            ctx->pc = 0x759BDCu;
            goto label_759bdc;
        }
    }
    ctx->pc = 0x759B98u;
label_759b98:
    // 0x759b98: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x759B98u;
    {
        const bool branch_taken_0x759b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x759B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759B98u;
        // 0x759b9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759b98) {
            ctx->pc = 0x759BDCu;
            goto label_759bdc;
        }
    }
    ctx->pc = 0x759BA0u;
label_759ba0:
    // 0x759ba0: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x759BA0u;
    {
        const bool branch_taken_0x759ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x759BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759BA0u;
        // 0x759ba4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759ba0) {
            ctx->pc = 0x759BD8u;
            goto label_759bd8;
        }
    }
    ctx->pc = 0x759BA8u;
    // 0x759ba8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x759ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x759bac: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x759bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759bb0: 0x2446a830  addiu       $a2, $v0, -0x57D0
    ctx->pc = 0x759bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944816));
    // 0x759bb4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x759bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_759bb8:
    // 0x759bb8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x759bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x759bbc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x759bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x759bc0: 0x1070fff5  beq         $v1, $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x759BC0u;
    {
        const bool branch_taken_0x759bc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x759BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759BC0u;
        // 0x759bc4: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759bc0) {
            ctx->pc = 0x759B98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_759b98;
        }
    }
    ctx->pc = 0x759BC8u;
    // 0x759bc8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x759bc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x759bcc: 0x85182b  sltu        $v1, $a0, $a1
    ctx->pc = 0x759bccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x759bd0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x759BD0u;
    {
        const bool branch_taken_0x759bd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x759BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759BD0u;
        // 0x759bd4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759bd0) {
            ctx->pc = 0x759BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_759bb8;
        }
    }
    ctx->pc = 0x759BD8u;
label_759bd8:
    // 0x759bd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x759bd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_759bdc:
    // 0x759bdc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x759bdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x759be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x759be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x759be4: 0x3e00008  jr          $ra
    ctx->pc = 0x759BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x759BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759BE4u;
        // 0x759be8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x759BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x759BECu;
    // 0x759bec: 0x0  nop
    ctx->pc = 0x759becu;
    // NOP
}

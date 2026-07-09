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

// Function: FUN_00709b70
// Address: 0x709b70 - 0x709bd4
void FUN_00709b70_0x709b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00709b70_0x709b70");
#endif

    switch (ctx->pc) {
        case 0x709b8cu: goto label_709b8c;
        case 0x709b9cu: goto label_709b9c;
        case 0x709bacu: goto label_709bac;
        case 0x709bbcu: goto label_709bbc;
        default: break;
    }

    ctx->pc = 0x709b70u;

    // 0x709b70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x709b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x709b74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x709b78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x709b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709b7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709b80: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709b80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709b84: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x709B84u;
    SET_GPR_U32(ctx, 31, 0x709B8Cu);
    ctx->pc = 0x709B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709B84u;
    // 0x709b88: 0x248420a8  addiu       $a0, $a0, 0x20A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x709B84u, 0x709B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709B8Cu;
label_709b8c:
    // 0x709b8c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x709B8Cu;
    {
        const bool branch_taken_0x709b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x709b8c) {
            ctx->pc = 0x709B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709B8Cu;
            // 0x709b90: 0x3c040085  lui         $a0, 0x85 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x709BA0u;
            goto label_709ba0;
        }
    }
    ctx->pc = 0x709B94u;
    // 0x709b94: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x709B94u;
    SET_GPR_U32(ctx, 31, 0x709B9Cu);
    ctx->pc = 0x709B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709B94u;
    // 0x709b98: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x709B94u, 0x709B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709B9Cu;
label_709b9c:
    // 0x709b9c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
label_709ba0:
    // 0x709ba0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x709ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x709ba4: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x709BA4u;
    SET_GPR_U32(ctx, 31, 0x709BACu);
    ctx->pc = 0x709BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709BA4u;
    // 0x709ba8: 0x248420e8  addiu       $a0, $a0, 0x20E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x709BA4u, 0x709BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709BACu;
label_709bac:
    // 0x709bac: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x709BACu;
    {
        const bool branch_taken_0x709bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x709bac) {
            ctx->pc = 0x709BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709BACu;
            // 0x709bb0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x709BC0u;
            goto label_709bc0;
        }
    }
    ctx->pc = 0x709BB4u;
    // 0x709bb4: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x709BB4u;
    SET_GPR_U32(ctx, 31, 0x709BBCu);
    ctx->pc = 0x709BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709BB4u;
    // 0x709bb8: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x709BB4u, 0x709BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709BBCu;
label_709bbc:
    // 0x709bbc: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x709bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_709bc0:
    // 0x709bc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709bc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x709bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x709BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709BCCu;
        // 0x709bd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709BD4u;
}

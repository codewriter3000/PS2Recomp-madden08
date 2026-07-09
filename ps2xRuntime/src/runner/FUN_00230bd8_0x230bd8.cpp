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

// Function: FUN_00230bd8
// Address: 0x230bd8 - 0x230c78
void FUN_00230bd8_0x230bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00230bd8_0x230bd8");
#endif

    switch (ctx->pc) {
        case 0x230bfcu: goto label_230bfc;
        case 0x230c20u: goto label_230c20;
        case 0x230c28u: goto label_230c28;
        case 0x230c30u: goto label_230c30;
        case 0x230c38u: goto label_230c38;
        case 0x230c40u: goto label_230c40;
        case 0x230c54u: goto label_230c54;
        case 0x230c68u: goto label_230c68;
        default: break;
    }

    ctx->pc = 0x230bd8u;

    // 0x230bd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x230bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x230bdc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x230bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x230be0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x230be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x230be4: 0x24a58a28  addiu       $a1, $a1, -0x75D8
    ctx->pc = 0x230be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937128));
    // 0x230be8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x230be8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x230bec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x230becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230bf0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x230bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x230bf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x230BF4u;
    SET_GPR_U32(ctx, 31, 0x230BFCu);
    ctx->pc = 0x230BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230BF4u;
    // 0x230bf8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x230BF4u, 0x230BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230BFCu;
label_230bfc:
    // 0x230bfc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x230bfcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230c00: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x230C00u;
    {
        const bool branch_taken_0x230c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x230C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C00u;
        // 0x230c04: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230c00) {
            ctx->pc = 0x230C58u;
            goto label_230c58;
        }
    }
    ctx->pc = 0x230C08u;
    // 0x230c08: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x230c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x230c0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x230c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230c10: 0x24a58a50  addiu       $a1, $a1, -0x75B0
    ctx->pc = 0x230c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937168));
    // 0x230c14: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x230c14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230c18: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x230C18u;
    SET_GPR_U32(ctx, 31, 0x230C20u);
    ctx->pc = 0x230C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230C18u;
    // 0x230c1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x230C18u, 0x230C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230C20u;
label_230c20:
    // 0x230c20: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x230C20u;
    SET_GPR_U32(ctx, 31, 0x230C28u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x230C20u, 0x230C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230C28u;
label_230c28:
    // 0x230c28: 0xc08789a  jal         func_21E268
    ctx->pc = 0x230C28u;
    SET_GPR_U32(ctx, 31, 0x230C30u);
    ctx->pc = 0x21E268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E268u, 0x230C28u, 0x230C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230C30u;
label_230c30:
    // 0x230c30: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x230C30u;
    SET_GPR_U32(ctx, 31, 0x230C38u);
    ctx->pc = 0x230C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230C30u;
    // 0x230c34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x230C30u, 0x230C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230C38u;
label_230c38:
    // 0x230c38: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x230C38u;
    SET_GPR_U32(ctx, 31, 0x230C40u);
    ctx->pc = 0x230C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230C38u;
    // 0x230c3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x230C38u, 0x230C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230C40u;
label_230c40:
    // 0x230c40: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x230c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x230c44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x230c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230c48: 0x24a58a70  addiu       $a1, $a1, -0x7590
    ctx->pc = 0x230c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937200));
    // 0x230c4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x230C4Cu;
    SET_GPR_U32(ctx, 31, 0x230C54u);
    ctx->pc = 0x230C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230C4Cu;
    // 0x230c50: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x230C4Cu, 0x230C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230C54u;
label_230c54:
    // 0x230c54: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x230c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_230c58:
    // 0x230c58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x230c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230c5c: 0x24a58a90  addiu       $a1, $a1, -0x7570
    ctx->pc = 0x230c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937232));
    // 0x230c60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x230C60u;
    SET_GPR_U32(ctx, 31, 0x230C68u);
    ctx->pc = 0x230C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230C60u;
    // 0x230c64: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x230C60u, 0x230C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230C68u;
label_230c68:
    // 0x230c68: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x230c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x230c6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x230c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230c70: 0x3e00008  jr          $ra
    ctx->pc = 0x230C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C70u;
        // 0x230c74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230C78u;
}

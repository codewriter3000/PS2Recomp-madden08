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

// Function: FUN_003d5bc8
// Address: 0x3d5bc8 - 0x3d5c60
void FUN_003d5bc8_0x3d5bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d5bc8_0x3d5bc8");
#endif

    switch (ctx->pc) {
        case 0x3d5becu: goto label_3d5bec;
        case 0x3d5bf8u: goto label_3d5bf8;
        case 0x3d5c00u: goto label_3d5c00;
        case 0x3d5c08u: goto label_3d5c08;
        case 0x3d5c28u: goto label_3d5c28;
        case 0x3d5c44u: goto label_3d5c44;
        case 0x3d5c4cu: goto label_3d5c4c;
        default: break;
    }

    ctx->pc = 0x3d5bc8u;

    // 0x3d5bc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d5bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d5bcc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d5bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d5bd0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3d5bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3d5bd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d5bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5bd8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3d5bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3d5bdc: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x3D5BDCu;
    {
        const bool branch_taken_0x3d5bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d5bdc) {
            ctx->pc = 0x3D5BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D5BDCu;
            // 0x3d5be0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D5C54u;
            goto label_3d5c54;
        }
    }
    ctx->pc = 0x3D5BE4u;
    // 0x3d5be4: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3D5BE4u;
    SET_GPR_U32(ctx, 31, 0x3D5BECu);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3D5BE4u, 0x3D5BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5BECu;
label_3d5bec:
    // 0x3d5bec: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3d5becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3d5bf0: 0xc0f47c0  jal         func_3D1F00
    ctx->pc = 0x3D5BF0u;
    SET_GPR_U32(ctx, 31, 0x3D5BF8u);
    ctx->pc = 0x3D5BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5BF0u;
    // 0x3d5bf4: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x3D5BF0u, 0x3D5BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5BF8u;
label_3d5bf8:
    // 0x3d5bf8: 0xc0f62e4  jal         func_3D8B90
    ctx->pc = 0x3D5BF8u;
    SET_GPR_U32(ctx, 31, 0x3D5C00u);
    ctx->pc = 0x3D5BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5BF8u;
    // 0x3d5bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8B90u, 0x3D5BF8u, 0x3D5C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5C00u;
label_3d5c00:
    // 0x3d5c00: 0xc0f6dca  jal         func_3DB728
    ctx->pc = 0x3D5C00u;
    SET_GPR_U32(ctx, 31, 0x3D5C08u);
    ctx->pc = 0x3D5C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5C00u;
    // 0x3d5c04: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB728u, 0x3D5C00u, 0x3D5C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5C08u;
label_3d5c08:
    // 0x3d5c08: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3d5c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3d5c0c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d5c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3d5c10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d5c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5c14: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3d5c14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3d5c18: 0x24c60168  addiu       $a2, $a2, 0x168
    ctx->pc = 0x3d5c18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 360));
    // 0x3d5c1c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3d5c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3d5c20: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3D5C20u;
    SET_GPR_U32(ctx, 31, 0x3D5C28u);
    ctx->pc = 0x3D5C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5C20u;
    // 0x3d5c24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3D5C20u, 0x3D5C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5C28u;
label_3d5c28:
    // 0x3d5c28: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3d5c28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3d5c2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d5c2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5c30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d5c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5c34: 0x34a56c65  ori         $a1, $a1, 0x6C65
    ctx->pc = 0x3d5c34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27749);
    // 0x3d5c38: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3d5c38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5c3c: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3D5C3Cu;
    SET_GPR_U32(ctx, 31, 0x3D5C44u);
    ctx->pc = 0x3D5C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5C3Cu;
    // 0x3d5c40: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3D5C3Cu, 0x3D5C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5C44u;
label_3d5c44:
    // 0x3d5c44: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x3D5C44u;
    SET_GPR_U32(ctx, 31, 0x3D5C4Cu);
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x3D5C44u, 0x3D5C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5C4Cu;
label_3d5c4c:
    // 0x3d5c4c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3d5c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x3d5c50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d5c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3d5c54:
    // 0x3d5c54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3d5c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d5c58: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5C58u;
        // 0x3d5c5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5C60u;
}

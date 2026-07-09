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

// Function: FUN_00558fe0
// Address: 0x558fe0 - 0x5590ac
void FUN_00558fe0_0x558fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00558fe0_0x558fe0");
#endif

    switch (ctx->pc) {
        case 0x558ff4u: goto label_558ff4;
        case 0x558ffcu: goto label_558ffc;
        case 0x559004u: goto label_559004;
        case 0x559010u: goto label_559010;
        case 0x559018u: goto label_559018;
        case 0x559024u: goto label_559024;
        case 0x559038u: goto label_559038;
        case 0x559050u: goto label_559050;
        case 0x55906cu: goto label_55906c;
        case 0x559074u: goto label_559074;
        case 0x559084u: goto label_559084;
        case 0x55908cu: goto label_55908c;
        case 0x559094u: goto label_559094;
        case 0x55909cu: goto label_55909c;
        default: break;
    }

    ctx->pc = 0x558fe0u;

    // 0x558fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x558fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x558fe4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x558fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x558fe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x558fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x558fec: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x558FECu;
    SET_GPR_U32(ctx, 31, 0x558FF4u);
    ctx->pc = 0x558FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558FECu;
    // 0x558ff0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x558FECu, 0x558FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558FF4u;
label_558ff4:
    // 0x558ff4: 0xc154890  jal         func_552240
    ctx->pc = 0x558FF4u;
    SET_GPR_U32(ctx, 31, 0x558FFCu);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x558FF4u, 0x558FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558FFCu;
label_558ffc:
    // 0x558ffc: 0xc1d400e  jal         func_750038
    ctx->pc = 0x558FFCu;
    SET_GPR_U32(ctx, 31, 0x559004u);
    ctx->pc = 0x559000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558FFCu;
    // 0x559000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x558FFCu, 0x559004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559004u;
label_559004:
    // 0x559004: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x559004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559008: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x559008u;
    SET_GPR_U32(ctx, 31, 0x559010u);
    ctx->pc = 0x55900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559008u;
    // 0x55900c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x559008u, 0x559010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559010u;
label_559010:
    // 0x559010: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x559010u;
    SET_GPR_U32(ctx, 31, 0x559018u);
    ctx->pc = 0x559014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559010u;
    // 0x559014: 0x8f848fc0  lw          $a0, -0x7040($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x559010u, 0x559018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559018u;
label_559018:
    // 0x559018: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x559018u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x55901c: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x55901Cu;
    SET_GPR_U32(ctx, 31, 0x559024u);
    ctx->pc = 0x559020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55901Cu;
    // 0x559020: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x55901Cu, 0x559024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559024u;
label_559024:
    // 0x559024: 0x8f828fc0  lw          $v0, -0x7040($gp)
    ctx->pc = 0x559024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938560)));
    // 0x559028: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x559028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x55902c: 0xac430098  sw          $v1, 0x98($v0)
    ctx->pc = 0x55902cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 152), GPR_U32(ctx, 3));
    // 0x559030: 0xc186060  jal         func_618180
    ctx->pc = 0x559030u;
    SET_GPR_U32(ctx, 31, 0x559038u);
    ctx->pc = 0x559034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559030u;
    // 0x559034: 0xac40009c  sw          $zero, 0x9C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 156), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618180u, 0x559030u, 0x559038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559038u;
label_559038:
    // 0x559038: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x559038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55903c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x55903cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x559040: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x559040u;
    {
        const bool branch_taken_0x559040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x559044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559040u;
        // 0x559044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559040) {
            ctx->pc = 0x559058u;
            goto label_559058;
        }
    }
    ctx->pc = 0x559048u;
    // 0x559048: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x559048u;
    SET_GPR_U32(ctx, 31, 0x559050u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x559048u, 0x559050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559050u;
label_559050:
    // 0x559050: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x559050u;
    {
        const bool branch_taken_0x559050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559050u;
        // 0x559054: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x559050) {
            ctx->pc = 0x55905Cu;
            goto label_55905c;
        }
    }
    ctx->pc = 0x559058u;
label_559058:
    // 0x559058: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x559058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55905c:
    // 0x55905c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55905Cu;
    {
        const bool branch_taken_0x55905c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55905c) {
            ctx->pc = 0x559084u;
            goto label_559084;
        }
    }
    ctx->pc = 0x559064u;
    // 0x559064: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x559064u;
    SET_GPR_U32(ctx, 31, 0x55906Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x559064u, 0x55906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55906Cu;
label_55906c:
    // 0x55906c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x55906Cu;
    SET_GPR_U32(ctx, 31, 0x559074u);
    ctx->pc = 0x559070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55906Cu;
    // 0x559070: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x55906Cu, 0x559074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559074u;
label_559074:
    // 0x559074: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x559074u;
    {
        const bool branch_taken_0x559074 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x559074) {
            ctx->pc = 0x559084u;
            goto label_559084;
        }
    }
    ctx->pc = 0x55907Cu;
    // 0x55907c: 0xc1040be  jal         func_4102F8
    ctx->pc = 0x55907Cu;
    SET_GPR_U32(ctx, 31, 0x559084u);
    ctx->pc = 0x4102F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102F8u, 0x55907Cu, 0x559084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559084u;
label_559084:
    // 0x559084: 0xc1623f8  jal         func_588FE0
    ctx->pc = 0x559084u;
    SET_GPR_U32(ctx, 31, 0x55908Cu);
    ctx->pc = 0x559088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559084u;
    // 0x559088: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588FE0u, 0x559084u, 0x55908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55908Cu;
label_55908c:
    // 0x55908c: 0xc162a88  jal         func_58AA20
    ctx->pc = 0x55908Cu;
    SET_GPR_U32(ctx, 31, 0x559094u);
    ctx->pc = 0x559090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55908Cu;
    // 0x559090: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA20u, 0x55908Cu, 0x559094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559094u;
label_559094:
    // 0x559094: 0xc18346a  jal         func_60D1A8
    ctx->pc = 0x559094u;
    SET_GPR_U32(ctx, 31, 0x55909Cu);
    ctx->pc = 0x559098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559094u;
    // 0x559098: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D1A8u, 0x559094u, 0x55909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55909Cu;
label_55909c:
    // 0x55909c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55909cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5590a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5590a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5590a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5590A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5590A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5590A4u;
        // 0x5590a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5590A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5590ACu;
}

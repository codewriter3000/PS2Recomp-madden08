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

// Function: FUN_00776be0
// Address: 0x776be0 - 0x776cd8
void FUN_00776be0_0x776be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00776be0_0x776be0");
#endif

    switch (ctx->pc) {
        case 0x776c1cu: goto label_776c1c;
        case 0x776c44u: goto label_776c44;
        case 0x776c54u: goto label_776c54;
        case 0x776c64u: goto label_776c64;
        case 0x776c78u: goto label_776c78;
        case 0x776c8cu: goto label_776c8c;
        case 0x776c9cu: goto label_776c9c;
        case 0x776cacu: goto label_776cac;
        case 0x776cb4u: goto label_776cb4;
        default: break;
    }

    ctx->pc = 0x776be0u;

    // 0x776be0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x776be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x776be4: 0x2402015a  addiu       $v0, $zero, 0x15A
    ctx->pc = 0x776be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 346));
    // 0x776be8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x776be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x776bec: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x776becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x776bf0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x776bf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776bf4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x776bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x776bf8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x776bf8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776bfc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x776bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x776c00: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x776c00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776c04: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x776c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x776c08: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x776c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x776c0c: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x776C0Cu;
    {
        const bool branch_taken_0x776c0c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x776C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776C0Cu;
        // 0x776c10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776c0c) {
            ctx->pc = 0x776C24u;
            goto label_776c24;
        }
    }
    ctx->pc = 0x776C14u;
    // 0x776c14: 0xc1dd294  jal         func_774A50
    ctx->pc = 0x776C14u;
    SET_GPR_U32(ctx, 31, 0x776C1Cu);
    ctx->pc = 0x776C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776C14u;
    // 0x776c18: 0x2406015a  addiu       $a2, $zero, 0x15A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 346));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774A50u, 0x776C14u, 0x776C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776C1Cu;
label_776c1c:
    // 0x776c1c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x776C1Cu;
    {
        const bool branch_taken_0x776c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x776C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776C1Cu;
        // 0x776c20: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776c1c) {
            ctx->pc = 0x776CB8u;
            goto label_776cb8;
        }
    }
    ctx->pc = 0x776C24u;
label_776c24:
    // 0x776c24: 0x2662fea5  addiu       $v0, $s3, -0x15B
    ctx->pc = 0x776c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966949));
    // 0x776c28: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x776c28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x776c2c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x776C2Cu;
    {
        const bool branch_taken_0x776c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x776C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776C2Cu;
        // 0x776c30: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776c2c) {
            ctx->pc = 0x776C4Cu;
            goto label_776c4c;
        }
    }
    ctx->pc = 0x776C34u;
    // 0x776c34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x776c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776c38: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x776c38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776c3c: 0xc1dd60a  jal         func_775828
    ctx->pc = 0x776C3Cu;
    SET_GPR_U32(ctx, 31, 0x776C44u);
    ctx->pc = 0x776C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776C3Cu;
    // 0x776c40: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x775828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x775828u, 0x776C3Cu, 0x776C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776C44u;
label_776c44:
    // 0x776c44: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x776C44u;
    {
        const bool branch_taken_0x776c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x776C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776C44u;
        // 0x776c48: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776c44) {
            ctx->pc = 0x776CB8u;
            goto label_776cb8;
        }
    }
    ctx->pc = 0x776C4Cu;
label_776c4c:
    // 0x776c4c: 0xc1c26f8  jal         func_709BE0
    ctx->pc = 0x776C4Cu;
    SET_GPR_U32(ctx, 31, 0x776C54u);
    ctx->pc = 0x776C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776C4Cu;
    // 0x776c50: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BE0u, 0x776C4Cu, 0x776C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776C54u;
label_776c54:
    // 0x776c54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x776c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776c58: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x776c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776c5c: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x776C5Cu;
    SET_GPR_U32(ctx, 31, 0x776C64u);
    ctx->pc = 0x776C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776C5Cu;
    // 0x776c60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x776C5Cu, 0x776C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776C64u;
label_776c64:
    // 0x776c64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x776c64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776c68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x776c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776c6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x776c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x776c70: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x776C70u;
    SET_GPR_U32(ctx, 31, 0x776C78u);
    ctx->pc = 0x776C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776C70u;
    // 0x776c74: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x776C70u, 0x776C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776C78u;
label_776c78:
    // 0x776c78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x776c78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776c7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x776c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776c80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x776c80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776c84: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x776C84u;
    SET_GPR_U32(ctx, 31, 0x776C8Cu);
    ctx->pc = 0x776C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776C84u;
    // 0x776c88: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x776C84u, 0x776C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776C8Cu;
label_776c8c:
    // 0x776c8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x776c8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776c90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x776c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776c94: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x776C94u;
    SET_GPR_U32(ctx, 31, 0x776C9Cu);
    ctx->pc = 0x776C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776C94u;
    // 0x776c98: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x776C94u, 0x776C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776C9Cu;
label_776c9c:
    // 0x776c9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x776c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776ca0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x776ca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776ca4: 0xc1dda18  jal         func_776860
    ctx->pc = 0x776CA4u;
    SET_GPR_U32(ctx, 31, 0x776CACu);
    ctx->pc = 0x776CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776CA4u;
    // 0x776ca8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776860u, 0x776CA4u, 0x776CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776CACu;
label_776cac:
    // 0x776cac: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x776CACu;
    SET_GPR_U32(ctx, 31, 0x776CB4u);
    ctx->pc = 0x776CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776CACu;
    // 0x776cb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x776CACu, 0x776CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776CB4u;
label_776cb4:
    // 0x776cb4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x776cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_776cb8:
    // 0x776cb8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x776cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x776cbc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x776cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x776cc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x776cc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x776cc4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x776cc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x776cc8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x776cc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x776ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x776cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x776cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x776CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776CD0u;
        // 0x776cd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776CD8u;
}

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

// Function: FUN_00441b78
// Address: 0x441b78 - 0x441c18
void FUN_00441b78_0x441b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00441b78_0x441b78");
#endif

    switch (ctx->pc) {
        case 0x441bccu: goto label_441bcc;
        case 0x441bdcu: goto label_441bdc;
        case 0x441bf4u: goto label_441bf4;
        default: break;
    }

    ctx->pc = 0x441b78u;

    // 0x441b78: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x441b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x441b7c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x441b7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x441b80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x441b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x441b84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x441b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x441b88: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x441b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x441b8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x441b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x441b90: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x441b90u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x441b94: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x441B94u;
    {
        const bool branch_taken_0x441b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x441B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441B94u;
        // 0x441b98: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441b94) {
            ctx->pc = 0x441BFCu;
            goto label_441bfc;
        }
    }
    ctx->pc = 0x441B9Cu;
    // 0x441b9c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x441b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x441ba0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x441ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x441ba4: 0x2442e0a0  addiu       $v0, $v0, -0x1F60
    ctx->pc = 0x441ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959264));
    // 0x441ba8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x441ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x441bac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x441bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x441bb0: 0x800008  jr          $a0
    ctx->pc = 0x441BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x441BB8u: goto label_441bb8;
            case 0x441BD4u: goto label_441bd4;
            case 0x441BE4u: goto label_441be4;
            case 0x441BECu: goto label_441bec;
            case 0x441C04u: goto label_441c04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441BB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x441BB8u;
label_441bb8:
    // 0x441bb8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x441bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x441bbc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x441bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x441bc0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x441bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x441bc4: 0xc110632  jal         func_4418C8
    ctx->pc = 0x441BC4u;
    SET_GPR_U32(ctx, 31, 0x441BCCu);
    ctx->pc = 0x441BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441BC4u;
    // 0x441bc8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4418C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4418C8u, 0x441BC4u, 0x441BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441BCCu;
label_441bcc:
    // 0x441bcc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x441BCCu;
    {
        const bool branch_taken_0x441bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441BCCu;
        // 0x441bd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441bcc) {
            ctx->pc = 0x441C08u;
            goto label_441c08;
        }
    }
    ctx->pc = 0x441BD4u;
label_441bd4:
    // 0x441bd4: 0xc1106a8  jal         func_441AA0
    ctx->pc = 0x441BD4u;
    SET_GPR_U32(ctx, 31, 0x441BDCu);
    ctx->pc = 0x441BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441BD4u;
    // 0x441bd8: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441AA0u, 0x441BD4u, 0x441BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441BDCu;
label_441bdc:
    // 0x441bdc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x441BDCu;
    {
        const bool branch_taken_0x441bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441BDCu;
        // 0x441be0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441bdc) {
            ctx->pc = 0x441C04u;
            goto label_441c04;
        }
    }
    ctx->pc = 0x441BE4u;
label_441be4:
    // 0x441be4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x441BE4u;
    {
        const bool branch_taken_0x441be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441BE4u;
        // 0x441be8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441be4) {
            ctx->pc = 0x441C04u;
            goto label_441c04;
        }
    }
    ctx->pc = 0x441BECu;
label_441bec:
    // 0x441bec: 0xc1106ce  jal         func_441B38
    ctx->pc = 0x441BECu;
    SET_GPR_U32(ctx, 31, 0x441BF4u);
    ctx->pc = 0x441BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441BECu;
    // 0x441bf0: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441B38u, 0x441BECu, 0x441BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441BF4u;
label_441bf4:
    // 0x441bf4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x441BF4u;
    {
        const bool branch_taken_0x441bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441BF4u;
        // 0x441bf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441bf4) {
            ctx->pc = 0x441C08u;
            goto label_441c08;
        }
    }
    ctx->pc = 0x441BFCu;
label_441bfc:
    // 0x441bfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x441BFCu;
    {
        const bool branch_taken_0x441bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441BFCu;
        // 0x441c00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441bfc) {
            ctx->pc = 0x441C08u;
            goto label_441c08;
        }
    }
    ctx->pc = 0x441C04u;
label_441c04:
    // 0x441c04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x441c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_441c08:
    // 0x441c08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x441c08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x441c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x441c10: 0x3e00008  jr          $ra
    ctx->pc = 0x441C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441C10u;
        // 0x441c14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441C18u;
}

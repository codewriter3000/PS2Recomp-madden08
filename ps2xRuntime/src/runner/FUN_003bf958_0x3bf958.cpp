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

// Function: FUN_003bf958
// Address: 0x3bf958 - 0x3bf9b8
void FUN_003bf958_0x3bf958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bf958_0x3bf958");
#endif

    switch (ctx->pc) {
        case 0x3bf958u: goto label_3bf958;
        case 0x3bf95cu: goto label_3bf95c;
        case 0x3bf960u: goto label_3bf960;
        case 0x3bf964u: goto label_3bf964;
        case 0x3bf968u: goto label_3bf968;
        case 0x3bf96cu: goto label_3bf96c;
        case 0x3bf970u: goto label_3bf970;
        case 0x3bf974u: goto label_3bf974;
        case 0x3bf978u: goto label_3bf978;
        case 0x3bf97cu: goto label_3bf97c;
        case 0x3bf980u: goto label_3bf980;
        case 0x3bf984u: goto label_3bf984;
        case 0x3bf988u: goto label_3bf988;
        case 0x3bf98cu: goto label_3bf98c;
        case 0x3bf990u: goto label_3bf990;
        case 0x3bf994u: goto label_3bf994;
        case 0x3bf998u: goto label_3bf998;
        case 0x3bf99cu: goto label_3bf99c;
        case 0x3bf9a0u: goto label_3bf9a0;
        case 0x3bf9a4u: goto label_3bf9a4;
        case 0x3bf9a8u: goto label_3bf9a8;
        case 0x3bf9acu: goto label_3bf9ac;
        case 0x3bf9b0u: goto label_3bf9b0;
        case 0x3bf9b4u: goto label_3bf9b4;
        default: break;
    }

    ctx->pc = 0x3bf958u;

label_3bf958:
    // 0x3bf958: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bf958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bf95c:
    // 0x3bf95c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bf95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bf960:
    // 0x3bf960: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bf960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bf964:
    // 0x3bf964: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3bf968:
    if (ctx->pc == 0x3BF968u) {
        ctx->pc = 0x3BF968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF964u;
        // 0x3bf968: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF96Cu;
        goto label_3bf96c;
    }
    ctx->pc = 0x3BF964u;
    {
        const bool branch_taken_0x3bf964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF964u;
        // 0x3bf968: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf964) {
            ctx->pc = 0x3BF9A0u;
            goto label_3bf9a0;
        }
    }
    ctx->pc = 0x3BF96Cu;
label_3bf96c:
    // 0x3bf96c: 0x8f9049d4  lw          $s0, 0x49D4($gp)
    ctx->pc = 0x3bf96cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bf970:
    // 0x3bf970: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3bf970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bf974:
    // 0x3bf974: 0xc0e3d18  jal         func_38F460
label_3bf978:
    if (ctx->pc == 0x3BF978u) {
        ctx->pc = 0x3BF978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF974u;
        // 0x3bf978: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF97Cu;
        goto label_3bf97c;
    }
    ctx->pc = 0x3BF974u;
    SET_GPR_U32(ctx, 31, 0x3BF97Cu);
    ctx->pc = 0x3BF978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF974u;
    // 0x3bf978: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3BF974u, 0x3BF97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF97Cu;
label_3bf97c:
    // 0x3bf97c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3bf97cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bf980:
    // 0x3bf980: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3bf984:
    if (ctx->pc == 0x3BF984u) {
        ctx->pc = 0x3BF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF980u;
        // 0x3bf984: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF988u;
        goto label_3bf988;
    }
    ctx->pc = 0x3BF980u;
    {
        const bool branch_taken_0x3bf980 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF980u;
        // 0x3bf984: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf980) {
            ctx->pc = 0x3BF99Cu;
            goto label_3bf99c;
        }
    }
    ctx->pc = 0x3BF988u;
label_3bf988:
    // 0x3bf988: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3bf988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3bf98c:
    // 0x3bf98c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3bf98cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3bf990:
    // 0x3bf990: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3bf990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3bf994:
    // 0x3bf994: 0x60f809  jalr        $v1
label_3bf998:
    if (ctx->pc == 0x3BF998u) {
        ctx->pc = 0x3BF998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF994u;
        // 0x3bf998: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF99Cu;
        goto label_3bf99c;
    }
    ctx->pc = 0x3BF994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BF99Cu);
        ctx->pc = 0x3BF998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF994u;
        // 0x3bf998: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF994u, 0x3BF99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF99Cu;
label_3bf99c:
    // 0x3bf99c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3bf99cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3bf9a0:
    // 0x3bf9a0: 0xc0e94f0  jal         func_3A53C0
label_3bf9a4:
    if (ctx->pc == 0x3BF9A4u) {
        ctx->pc = 0x3BF9A8u;
        goto label_3bf9a8;
    }
    ctx->pc = 0x3BF9A0u;
    SET_GPR_U32(ctx, 31, 0x3BF9A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BF9A0u, 0x3BF9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF9A8u;
label_3bf9a8:
    // 0x3bf9a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bf9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bf9ac:
    // 0x3bf9ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf9acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bf9b0:
    // 0x3bf9b0: 0x3e00008  jr          $ra
label_3bf9b4:
    if (ctx->pc == 0x3BF9B4u) {
        ctx->pc = 0x3BF9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9B0u;
        // 0x3bf9b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF9B8u;
        goto label_fallthrough_0x3bf9b0;
    }
    ctx->pc = 0x3BF9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9B0u;
        // 0x3bf9b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bf9b0:
    ctx->pc = 0x3BF9B8u;
}

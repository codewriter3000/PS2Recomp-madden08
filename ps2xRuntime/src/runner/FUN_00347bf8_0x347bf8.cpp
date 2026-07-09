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

// Function: FUN_00347bf8
// Address: 0x347bf8 - 0x347c5c
void FUN_00347bf8_0x347bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347bf8_0x347bf8");
#endif

    switch (ctx->pc) {
        case 0x347bf8u: goto label_347bf8;
        case 0x347bfcu: goto label_347bfc;
        case 0x347c00u: goto label_347c00;
        case 0x347c04u: goto label_347c04;
        case 0x347c08u: goto label_347c08;
        case 0x347c0cu: goto label_347c0c;
        case 0x347c10u: goto label_347c10;
        case 0x347c14u: goto label_347c14;
        case 0x347c18u: goto label_347c18;
        case 0x347c1cu: goto label_347c1c;
        case 0x347c20u: goto label_347c20;
        case 0x347c24u: goto label_347c24;
        case 0x347c28u: goto label_347c28;
        case 0x347c2cu: goto label_347c2c;
        case 0x347c30u: goto label_347c30;
        case 0x347c34u: goto label_347c34;
        case 0x347c38u: goto label_347c38;
        case 0x347c3cu: goto label_347c3c;
        case 0x347c40u: goto label_347c40;
        case 0x347c44u: goto label_347c44;
        case 0x347c48u: goto label_347c48;
        case 0x347c4cu: goto label_347c4c;
        case 0x347c50u: goto label_347c50;
        case 0x347c54u: goto label_347c54;
        case 0x347c58u: goto label_347c58;
        default: break;
    }

    ctx->pc = 0x347bf8u;

label_347bf8:
    // 0x347bf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x347bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_347bfc:
    // 0x347bfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x347bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_347c00:
    // 0x347c00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x347c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_347c04:
    // 0x347c04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x347c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347c08:
    // 0x347c08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347c0c:
    // 0x347c0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x347c0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347c10:
    // 0x347c10: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347c14:
    // 0x347c14: 0x846401e8  lh          $a0, 0x1E8($v1)
    ctx->pc = 0x347c14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 488)));
label_347c18:
    // 0x347c18: 0x8c6201ec  lw          $v0, 0x1EC($v1)
    ctx->pc = 0x347c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 492)));
label_347c1c:
    // 0x347c1c: 0x40f809  jalr        $v0
label_347c20:
    if (ctx->pc == 0x347C20u) {
        ctx->pc = 0x347C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C1Cu;
        // 0x347c20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347C24u;
        goto label_347c24;
    }
    ctx->pc = 0x347C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347C24u);
        ctx->pc = 0x347C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C1Cu;
        // 0x347c20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347C1Cu, 0x347C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347C24u;
label_347c24:
    // 0x347c24: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_347c28:
    if (ctx->pc == 0x347C28u) {
        ctx->pc = 0x347C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C24u;
        // 0x347c28: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347C2Cu;
        goto label_347c2c;
    }
    ctx->pc = 0x347C24u;
    {
        const bool branch_taken_0x347c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x347C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C24u;
        // 0x347c28: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347c24) {
            ctx->pc = 0x347C48u;
            goto label_347c48;
        }
    }
    ctx->pc = 0x347C2Cu;
label_347c2c:
    // 0x347c2c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347c30:
    // 0x347c30: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347c30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347c34:
    // 0x347c34: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347c38:
    // 0x347c38: 0x40f809  jalr        $v0
label_347c3c:
    if (ctx->pc == 0x347C3Cu) {
        ctx->pc = 0x347C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C38u;
        // 0x347c3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347C40u;
        goto label_347c40;
    }
    ctx->pc = 0x347C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347C40u);
        ctx->pc = 0x347C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C38u;
        // 0x347c3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347C38u, 0x347C40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347C40u;
label_347c40:
    // 0x347c40: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x347c40u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347c44:
    // 0x347c44: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x347c44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347c48:
    // 0x347c48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x347c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347c4c:
    // 0x347c4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x347c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347c50:
    // 0x347c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347c54:
    // 0x347c54: 0x3e00008  jr          $ra
label_347c58:
    if (ctx->pc == 0x347C58u) {
        ctx->pc = 0x347C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C54u;
        // 0x347c58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347C5Cu;
        goto label_fallthrough_0x347c54;
    }
    ctx->pc = 0x347C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C54u;
        // 0x347c58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x347c54:
    ctx->pc = 0x347C5Cu;
}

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

// Function: FUN_0035be48
// Address: 0x35be48 - 0x35beb4
void FUN_0035be48_0x35be48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035be48_0x35be48");
#endif

    switch (ctx->pc) {
        case 0x35be48u: goto label_35be48;
        case 0x35be4cu: goto label_35be4c;
        case 0x35be50u: goto label_35be50;
        case 0x35be54u: goto label_35be54;
        case 0x35be58u: goto label_35be58;
        case 0x35be5cu: goto label_35be5c;
        case 0x35be60u: goto label_35be60;
        case 0x35be64u: goto label_35be64;
        case 0x35be68u: goto label_35be68;
        case 0x35be6cu: goto label_35be6c;
        case 0x35be70u: goto label_35be70;
        case 0x35be74u: goto label_35be74;
        case 0x35be78u: goto label_35be78;
        case 0x35be7cu: goto label_35be7c;
        case 0x35be80u: goto label_35be80;
        case 0x35be84u: goto label_35be84;
        case 0x35be88u: goto label_35be88;
        case 0x35be8cu: goto label_35be8c;
        case 0x35be90u: goto label_35be90;
        case 0x35be94u: goto label_35be94;
        case 0x35be98u: goto label_35be98;
        case 0x35be9cu: goto label_35be9c;
        case 0x35bea0u: goto label_35bea0;
        case 0x35bea4u: goto label_35bea4;
        case 0x35bea8u: goto label_35bea8;
        case 0x35beacu: goto label_35beac;
        case 0x35beb0u: goto label_35beb0;
        default: break;
    }

    ctx->pc = 0x35be48u;

label_35be48:
    // 0x35be48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35be48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35be4c:
    // 0x35be4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35be4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35be50:
    // 0x35be50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35be50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35be54:
    // 0x35be54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35be54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35be58:
    // 0x35be58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35be58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35be5c:
    // 0x35be5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35be5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35be60:
    // 0x35be60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35be60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35be64:
    // 0x35be64: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x35be64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_35be68:
    // 0x35be68: 0x8c62023c  lw          $v0, 0x23C($v1)
    ctx->pc = 0x35be68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_35be6c:
    // 0x35be6c: 0x40f809  jalr        $v0
label_35be70:
    if (ctx->pc == 0x35BE70u) {
        ctx->pc = 0x35BE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE6Cu;
        // 0x35be70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE74u;
        goto label_35be74;
    }
    ctx->pc = 0x35BE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BE74u);
        ctx->pc = 0x35BE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE6Cu;
        // 0x35be70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BE6Cu, 0x35BE74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BE74u;
label_35be74:
    // 0x35be74: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_35be78:
    if (ctx->pc == 0x35BE78u) {
        ctx->pc = 0x35BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE74u;
        // 0x35be78: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE7Cu;
        goto label_35be7c;
    }
    ctx->pc = 0x35BE74u;
    {
        const bool branch_taken_0x35be74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35be74) {
            ctx->pc = 0x35BE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BE74u;
            // 0x35be78: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BE9Cu;
            goto label_35be9c;
        }
    }
    ctx->pc = 0x35BE7Cu;
label_35be7c:
    // 0x35be7c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35be80:
    // 0x35be80: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x35be80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_35be84:
    // 0x35be84: 0x8c620214  lw          $v0, 0x214($v1)
    ctx->pc = 0x35be84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_35be88:
    // 0x35be88: 0x40f809  jalr        $v0
label_35be8c:
    if (ctx->pc == 0x35BE8Cu) {
        ctx->pc = 0x35BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE88u;
        // 0x35be8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE90u;
        goto label_35be90;
    }
    ctx->pc = 0x35BE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BE90u);
        ctx->pc = 0x35BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE88u;
        // 0x35be8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BE88u, 0x35BE90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BE90u;
label_35be90:
    // 0x35be90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_35be94:
    if (ctx->pc == 0x35BE94u) {
        ctx->pc = 0x35BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE90u;
        // 0x35be94: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE98u;
        goto label_35be98;
    }
    ctx->pc = 0x35BE90u;
    {
        const bool branch_taken_0x35be90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE90u;
        // 0x35be94: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35be90) {
            ctx->pc = 0x35BEA0u;
            goto label_35bea0;
        }
    }
    ctx->pc = 0x35BE98u;
label_35be98:
    // 0x35be98: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x35be98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35be9c:
    // 0x35be9c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x35be9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35bea0:
    // 0x35bea0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35bea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35bea4:
    // 0x35bea4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35bea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35bea8:
    // 0x35bea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35bea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35beac:
    // 0x35beac: 0x3e00008  jr          $ra
label_35beb0:
    if (ctx->pc == 0x35BEB0u) {
        ctx->pc = 0x35BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BEACu;
        // 0x35beb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BEB4u;
        goto label_fallthrough_0x35beac;
    }
    ctx->pc = 0x35BEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BEACu;
        // 0x35beb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35beac:
    ctx->pc = 0x35BEB4u;
}

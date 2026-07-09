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

// Function: FUN_0039ad50
// Address: 0x39ad50 - 0x39ada4
void FUN_0039ad50_0x39ad50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ad50_0x39ad50");
#endif

    switch (ctx->pc) {
        case 0x39ad50u: goto label_39ad50;
        case 0x39ad54u: goto label_39ad54;
        case 0x39ad58u: goto label_39ad58;
        case 0x39ad5cu: goto label_39ad5c;
        case 0x39ad60u: goto label_39ad60;
        case 0x39ad64u: goto label_39ad64;
        case 0x39ad68u: goto label_39ad68;
        case 0x39ad6cu: goto label_39ad6c;
        case 0x39ad70u: goto label_39ad70;
        case 0x39ad74u: goto label_39ad74;
        case 0x39ad78u: goto label_39ad78;
        case 0x39ad7cu: goto label_39ad7c;
        case 0x39ad80u: goto label_39ad80;
        case 0x39ad84u: goto label_39ad84;
        case 0x39ad88u: goto label_39ad88;
        case 0x39ad8cu: goto label_39ad8c;
        case 0x39ad90u: goto label_39ad90;
        case 0x39ad94u: goto label_39ad94;
        case 0x39ad98u: goto label_39ad98;
        case 0x39ad9cu: goto label_39ad9c;
        case 0x39ada0u: goto label_39ada0;
        default: break;
    }

    ctx->pc = 0x39ad50u;

label_39ad50:
    // 0x39ad50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ad50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ad54:
    // 0x39ad54: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ad58:
    // 0x39ad58: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39ad5c:
    if (ctx->pc == 0x39AD5Cu) {
        ctx->pc = 0x39AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD58u;
        // 0x39ad5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD60u;
        goto label_39ad60;
    }
    ctx->pc = 0x39AD58u;
    {
        const bool branch_taken_0x39ad58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD58u;
        // 0x39ad5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ad58) {
            ctx->pc = 0x39AD90u;
            goto label_39ad90;
        }
    }
    ctx->pc = 0x39AD60u;
label_39ad60:
    // 0x39ad60: 0x8f823848  lw          $v0, 0x3848($gp)
    ctx->pc = 0x39ad60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
label_39ad64:
    // 0x39ad64: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39ad64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39ad68:
    // 0x39ad68: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x39ad68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39ad6c:
    // 0x39ad6c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39ad6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39ad70:
    // 0x39ad70: 0x84a40058  lh          $a0, 0x58($a1)
    ctx->pc = 0x39ad70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 88)));
label_39ad74:
    // 0x39ad74: 0x8ca2005c  lw          $v0, 0x5C($a1)
    ctx->pc = 0x39ad74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_39ad78:
    // 0x39ad78: 0x40f809  jalr        $v0
label_39ad7c:
    if (ctx->pc == 0x39AD7Cu) {
        ctx->pc = 0x39AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD78u;
        // 0x39ad7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD80u;
        goto label_39ad80;
    }
    ctx->pc = 0x39AD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39AD80u);
        ctx->pc = 0x39AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD78u;
        // 0x39ad7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AD78u, 0x39AD80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AD80u;
label_39ad80:
    // 0x39ad80: 0xc0e9516  jal         func_3A5458
label_39ad84:
    if (ctx->pc == 0x39AD84u) {
        ctx->pc = 0x39AD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD80u;
        // 0x39ad84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD88u;
        goto label_39ad88;
    }
    ctx->pc = 0x39AD80u;
    SET_GPR_U32(ctx, 31, 0x39AD88u);
    ctx->pc = 0x39AD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AD80u;
    // 0x39ad84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39AD80u, 0x39AD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AD88u;
label_39ad88:
    // 0x39ad88: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ad8c:
    if (ctx->pc == 0x39AD8Cu) {
        ctx->pc = 0x39AD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD88u;
        // 0x39ad8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD90u;
        goto label_39ad90;
    }
    ctx->pc = 0x39AD88u;
    {
        const bool branch_taken_0x39ad88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD88u;
        // 0x39ad8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ad88) {
            ctx->pc = 0x39AD9Cu;
            goto label_39ad9c;
        }
    }
    ctx->pc = 0x39AD90u;
label_39ad90:
    // 0x39ad90: 0xc0e94f0  jal         func_3A53C0
label_39ad94:
    if (ctx->pc == 0x39AD94u) {
        ctx->pc = 0x39AD98u;
        goto label_39ad98;
    }
    ctx->pc = 0x39AD90u;
    SET_GPR_U32(ctx, 31, 0x39AD98u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AD90u, 0x39AD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AD98u;
label_39ad98:
    // 0x39ad98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ad98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ad9c:
    // 0x39ad9c: 0x3e00008  jr          $ra
label_39ada0:
    if (ctx->pc == 0x39ADA0u) {
        ctx->pc = 0x39ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD9Cu;
        // 0x39ada0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ADA4u;
        goto label_fallthrough_0x39ad9c;
    }
    ctx->pc = 0x39AD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD9Cu;
        // 0x39ada0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39ad9c:
    ctx->pc = 0x39ADA4u;
}

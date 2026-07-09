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

// Function: FUN_0036dd10
// Address: 0x36dd10 - 0x36dd88
void FUN_0036dd10_0x36dd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036dd10_0x36dd10");
#endif

    switch (ctx->pc) {
        case 0x36dd10u: goto label_36dd10;
        case 0x36dd14u: goto label_36dd14;
        case 0x36dd18u: goto label_36dd18;
        case 0x36dd1cu: goto label_36dd1c;
        case 0x36dd20u: goto label_36dd20;
        case 0x36dd24u: goto label_36dd24;
        case 0x36dd28u: goto label_36dd28;
        case 0x36dd2cu: goto label_36dd2c;
        case 0x36dd30u: goto label_36dd30;
        case 0x36dd34u: goto label_36dd34;
        case 0x36dd38u: goto label_36dd38;
        case 0x36dd3cu: goto label_36dd3c;
        case 0x36dd40u: goto label_36dd40;
        case 0x36dd44u: goto label_36dd44;
        case 0x36dd48u: goto label_36dd48;
        case 0x36dd4cu: goto label_36dd4c;
        case 0x36dd50u: goto label_36dd50;
        case 0x36dd54u: goto label_36dd54;
        case 0x36dd58u: goto label_36dd58;
        case 0x36dd5cu: goto label_36dd5c;
        case 0x36dd60u: goto label_36dd60;
        case 0x36dd64u: goto label_36dd64;
        case 0x36dd68u: goto label_36dd68;
        case 0x36dd6cu: goto label_36dd6c;
        case 0x36dd70u: goto label_36dd70;
        case 0x36dd74u: goto label_36dd74;
        case 0x36dd78u: goto label_36dd78;
        case 0x36dd7cu: goto label_36dd7c;
        case 0x36dd80u: goto label_36dd80;
        case 0x36dd84u: goto label_36dd84;
        default: break;
    }

    ctx->pc = 0x36dd10u;

label_36dd10:
    // 0x36dd10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dd14:
    // 0x36dd14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dd18:
    // 0x36dd18: 0xc00013  mtlo        $a2
    ctx->pc = 0x36dd18u;
    ctx->lo = GPR_U64(ctx, 6);
label_36dd1c:
    // 0x36dd1c: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x36dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_36dd20:
    // 0x36dd20: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_36dd24:
    if (ctx->pc == 0x36DD24u) {
        ctx->pc = 0x36DD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD20u;
        // 0x36dd24: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DD28u;
        goto label_36dd28;
    }
    ctx->pc = 0x36DD20u;
    {
        const bool branch_taken_0x36dd20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD20u;
        // 0x36dd24: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36dd20) {
            ctx->pc = 0x36DD58u;
            goto label_36dd58;
        }
    }
    ctx->pc = 0x36DD28u;
label_36dd28:
    // 0x36dd28: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x36dd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_36dd2c:
    // 0x36dd2c: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x36dd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_36dd30:
    // 0x36dd30: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36dd30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36dd34:
    // 0x36dd34: 0x71031800  madd        $v1, $t0, $v1
    ctx->pc = 0x36dd34u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_36dd38:
    // 0x36dd38: 0x8c850028  lw          $a1, 0x28($a0)
    ctx->pc = 0x36dd38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_36dd3c:
    // 0x36dd3c: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x36dd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36dd40:
    // 0x36dd40: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x36dd40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_36dd44:
    // 0x36dd44: 0x84c40030  lh          $a0, 0x30($a2)
    ctx->pc = 0x36dd44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
label_36dd48:
    // 0x36dd48: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x36dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_36dd4c:
    // 0x36dd4c: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x36dd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_36dd50:
    // 0x36dd50: 0x10000008  b           . + 4 + (0x8 << 2)
label_36dd54:
    if (ctx->pc == 0x36DD54u) {
        ctx->pc = 0x36DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD50u;
        // 0x36dd54: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DD58u;
        goto label_36dd58;
    }
    ctx->pc = 0x36DD50u;
    {
        const bool branch_taken_0x36dd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD50u;
        // 0x36dd54: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36dd50) {
            ctx->pc = 0x36DD74u;
            goto label_36dd74;
        }
    }
    ctx->pc = 0x36DD58u;
label_36dd58:
    // 0x36dd58: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x36dd58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36dd5c:
    // 0x36dd5c: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x36dd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_36dd60:
    // 0x36dd60: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x36dd60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36dd64:
    // 0x36dd64: 0x71052800  madd        $a1, $t0, $a1
    ctx->pc = 0x36dd64u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 5); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_36dd68:
    // 0x36dd68: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36dd68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36dd6c:
    // 0x36dd6c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36dd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36dd70:
    // 0x36dd70: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x36dd70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_36dd74:
    // 0x36dd74: 0x40f809  jalr        $v0
label_36dd78:
    if (ctx->pc == 0x36DD78u) {
        ctx->pc = 0x36DD7Cu;
        goto label_36dd7c;
    }
    ctx->pc = 0x36DD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DD7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DD74u, 0x36DD7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DD7Cu;
label_36dd7c:
    // 0x36dd7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dd80:
    // 0x36dd80: 0x3e00008  jr          $ra
label_36dd84:
    if (ctx->pc == 0x36DD84u) {
        ctx->pc = 0x36DD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD80u;
        // 0x36dd84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DD88u;
        goto label_fallthrough_0x36dd80;
    }
    ctx->pc = 0x36DD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD80u;
        // 0x36dd84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36dd80:
    ctx->pc = 0x36DD88u;
}

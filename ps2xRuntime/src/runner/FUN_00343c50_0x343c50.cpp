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

// Function: FUN_00343c50
// Address: 0x343c50 - 0x343cc4
void FUN_00343c50_0x343c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00343c50_0x343c50");
#endif

    switch (ctx->pc) {
        case 0x343c50u: goto label_343c50;
        case 0x343c54u: goto label_343c54;
        case 0x343c58u: goto label_343c58;
        case 0x343c5cu: goto label_343c5c;
        case 0x343c60u: goto label_343c60;
        case 0x343c64u: goto label_343c64;
        case 0x343c68u: goto label_343c68;
        case 0x343c6cu: goto label_343c6c;
        case 0x343c70u: goto label_343c70;
        case 0x343c74u: goto label_343c74;
        case 0x343c78u: goto label_343c78;
        case 0x343c7cu: goto label_343c7c;
        case 0x343c80u: goto label_343c80;
        case 0x343c84u: goto label_343c84;
        case 0x343c88u: goto label_343c88;
        case 0x343c8cu: goto label_343c8c;
        case 0x343c90u: goto label_343c90;
        case 0x343c94u: goto label_343c94;
        case 0x343c98u: goto label_343c98;
        case 0x343c9cu: goto label_343c9c;
        case 0x343ca0u: goto label_343ca0;
        case 0x343ca4u: goto label_343ca4;
        case 0x343ca8u: goto label_343ca8;
        case 0x343cacu: goto label_343cac;
        case 0x343cb0u: goto label_343cb0;
        case 0x343cb4u: goto label_343cb4;
        case 0x343cb8u: goto label_343cb8;
        case 0x343cbcu: goto label_343cbc;
        case 0x343cc0u: goto label_343cc0;
        default: break;
    }

    ctx->pc = 0x343c50u;

label_343c50:
    // 0x343c50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x343c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_343c54:
    // 0x343c54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x343c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_343c58:
    // 0x343c58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x343c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_343c5c:
    // 0x343c5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x343c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_343c60:
    // 0x343c60: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x343c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_343c64:
    // 0x343c64: 0x84440100  lh          $a0, 0x100($v0)
    ctx->pc = 0x343c64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 256)));
label_343c68:
    // 0x343c68: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x343c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_343c6c:
    // 0x343c6c: 0x60f809  jalr        $v1
label_343c70:
    if (ctx->pc == 0x343C70u) {
        ctx->pc = 0x343C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C6Cu;
        // 0x343c70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343C74u;
        goto label_343c74;
    }
    ctx->pc = 0x343C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x343C74u);
        ctx->pc = 0x343C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C6Cu;
        // 0x343c70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343C6Cu, 0x343C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343C74u;
label_343c74:
    // 0x343c74: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x343c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_343c78:
    // 0x343c78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x343c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_343c7c:
    // 0x343c7c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_343c80:
    if (ctx->pc == 0x343C80u) {
        ctx->pc = 0x343C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C7Cu;
        // 0x343c80: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343C84u;
        goto label_343c84;
    }
    ctx->pc = 0x343C7Cu;
    {
        const bool branch_taken_0x343c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x343C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C7Cu;
        // 0x343c80: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343c7c) {
            ctx->pc = 0x343CB0u;
            goto label_343cb0;
        }
    }
    ctx->pc = 0x343C84u;
label_343c84:
    // 0x343c84: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x343c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_343c88:
    // 0x343c88: 0x8c62350c  lw          $v0, 0x350C($v1)
    ctx->pc = 0x343c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13580)));
label_343c8c:
    // 0x343c8c: 0x52020001  beql        $s0, $v0, . + 4 + (0x1 << 2)
label_343c90:
    if (ctx->pc == 0x343C90u) {
        ctx->pc = 0x343C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C8Cu;
        // 0x343c90: 0xac60350c  sw          $zero, 0x350C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 13580), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343C94u;
        goto label_343c94;
    }
    ctx->pc = 0x343C8Cu;
    {
        const bool branch_taken_0x343c8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x343c8c) {
            ctx->pc = 0x343C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343C8Cu;
            // 0x343c90: 0xac60350c  sw          $zero, 0x350C($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 13580), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343C94u;
            goto label_343c94;
        }
    }
    ctx->pc = 0x343C94u;
label_343c94:
    // 0x343c94: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_343c98:
    if (ctx->pc == 0x343C98u) {
        ctx->pc = 0x343C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C94u;
        // 0x343c98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343C9Cu;
        goto label_343c9c;
    }
    ctx->pc = 0x343C94u;
    {
        const bool branch_taken_0x343c94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x343C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C94u;
        // 0x343c98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343c94) {
            ctx->pc = 0x343CB0u;
            goto label_343cb0;
        }
    }
    ctx->pc = 0x343C9Cu;
label_343c9c:
    // 0x343c9c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x343c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_343ca0:
    // 0x343ca0: 0x844400d8  lh          $a0, 0xD8($v0)
    ctx->pc = 0x343ca0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 216)));
label_343ca4:
    // 0x343ca4: 0x8c4300dc  lw          $v1, 0xDC($v0)
    ctx->pc = 0x343ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 220)));
label_343ca8:
    // 0x343ca8: 0x60f809  jalr        $v1
label_343cac:
    if (ctx->pc == 0x343CACu) {
        ctx->pc = 0x343CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CA8u;
        // 0x343cac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343CB0u;
        goto label_343cb0;
    }
    ctx->pc = 0x343CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x343CB0u);
        ctx->pc = 0x343CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CA8u;
        // 0x343cac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343CA8u, 0x343CB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343CB0u;
label_343cb0:
    // 0x343cb0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x343cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_343cb4:
    // 0x343cb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x343cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_343cb8:
    // 0x343cb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x343cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_343cbc:
    // 0x343cbc: 0x3e00008  jr          $ra
label_343cc0:
    if (ctx->pc == 0x343CC0u) {
        ctx->pc = 0x343CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CBCu;
        // 0x343cc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343CC4u;
        goto label_fallthrough_0x343cbc;
    }
    ctx->pc = 0x343CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CBCu;
        // 0x343cc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x343cbc:
    ctx->pc = 0x343CC4u;
}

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

// Function: FUN_0031cb40
// Address: 0x31cb40 - 0x31cb84
void FUN_0031cb40_0x31cb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031cb40_0x31cb40");
#endif

    switch (ctx->pc) {
        case 0x31cb40u: goto label_31cb40;
        case 0x31cb44u: goto label_31cb44;
        case 0x31cb48u: goto label_31cb48;
        case 0x31cb4cu: goto label_31cb4c;
        case 0x31cb50u: goto label_31cb50;
        case 0x31cb54u: goto label_31cb54;
        case 0x31cb58u: goto label_31cb58;
        case 0x31cb5cu: goto label_31cb5c;
        case 0x31cb60u: goto label_31cb60;
        case 0x31cb64u: goto label_31cb64;
        case 0x31cb68u: goto label_31cb68;
        case 0x31cb6cu: goto label_31cb6c;
        case 0x31cb70u: goto label_31cb70;
        case 0x31cb74u: goto label_31cb74;
        case 0x31cb78u: goto label_31cb78;
        case 0x31cb7cu: goto label_31cb7c;
        case 0x31cb80u: goto label_31cb80;
        default: break;
    }

    ctx->pc = 0x31cb40u;

label_31cb40:
    // 0x31cb40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31cb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31cb44:
    // 0x31cb44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31cb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31cb48:
    // 0x31cb48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31cb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31cb4c:
    // 0x31cb4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31cb4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31cb50:
    // 0x31cb50: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x31cb50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31cb54:
    // 0x31cb54: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_31cb58:
    if (ctx->pc == 0x31CB58u) {
        ctx->pc = 0x31CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB54u;
        // 0x31cb58: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CB5Cu;
        goto label_31cb5c;
    }
    ctx->pc = 0x31CB54u;
    {
        const bool branch_taken_0x31cb54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB54u;
        // 0x31cb58: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cb54) {
            ctx->pc = 0x31CB70u;
            goto label_31cb70;
        }
    }
    ctx->pc = 0x31CB5Cu;
label_31cb5c:
    // 0x31cb5c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31cb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31cb60:
    // 0x31cb60: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x31cb60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31cb64:
    // 0x31cb64: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31cb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31cb68:
    // 0x31cb68: 0x60f809  jalr        $v1
label_31cb6c:
    if (ctx->pc == 0x31CB6Cu) {
        ctx->pc = 0x31CB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB68u;
        // 0x31cb6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CB70u;
        goto label_31cb70;
    }
    ctx->pc = 0x31CB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31CB70u);
        ctx->pc = 0x31CB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB68u;
        // 0x31cb6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CB68u, 0x31CB70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31CB70u;
label_31cb70:
    // 0x31cb70: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x31cb70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_31cb74:
    // 0x31cb74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31cb74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31cb78:
    // 0x31cb78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31cb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31cb7c:
    // 0x31cb7c: 0x3e00008  jr          $ra
label_31cb80:
    if (ctx->pc == 0x31CB80u) {
        ctx->pc = 0x31CB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB7Cu;
        // 0x31cb80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CB84u;
        goto label_fallthrough_0x31cb7c;
    }
    ctx->pc = 0x31CB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31CB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB7Cu;
        // 0x31cb80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31cb7c:
    ctx->pc = 0x31CB84u;
}

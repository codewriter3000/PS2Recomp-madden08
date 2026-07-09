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

// Function: FUN_00365b38
// Address: 0x365b38 - 0x365b80
void FUN_00365b38_0x365b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00365b38_0x365b38");
#endif

    switch (ctx->pc) {
        case 0x365b38u: goto label_365b38;
        case 0x365b3cu: goto label_365b3c;
        case 0x365b40u: goto label_365b40;
        case 0x365b44u: goto label_365b44;
        case 0x365b48u: goto label_365b48;
        case 0x365b4cu: goto label_365b4c;
        case 0x365b50u: goto label_365b50;
        case 0x365b54u: goto label_365b54;
        case 0x365b58u: goto label_365b58;
        case 0x365b5cu: goto label_365b5c;
        case 0x365b60u: goto label_365b60;
        case 0x365b64u: goto label_365b64;
        case 0x365b68u: goto label_365b68;
        case 0x365b6cu: goto label_365b6c;
        case 0x365b70u: goto label_365b70;
        case 0x365b74u: goto label_365b74;
        case 0x365b78u: goto label_365b78;
        case 0x365b7cu: goto label_365b7c;
        default: break;
    }

    ctx->pc = 0x365b38u;

label_365b38:
    // 0x365b38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x365b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_365b3c:
    // 0x365b3c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x365b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_365b40:
    // 0x365b40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x365b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_365b44:
    // 0x365b44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365b48:
    // 0x365b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365b4c:
    // 0x365b4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x365b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365b50:
    // 0x365b50: 0x8e070084  lw          $a3, 0x84($s0)
    ctx->pc = 0x365b50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_365b54:
    // 0x365b54: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x365b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_365b58:
    // 0x365b58: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x365b58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_365b5c:
    // 0x365b5c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x365b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_365b60:
    // 0x365b60: 0x60f809  jalr        $v1
label_365b64:
    if (ctx->pc == 0x365B64u) {
        ctx->pc = 0x365B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B60u;
        // 0x365b64: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365B68u;
        goto label_365b68;
    }
    ctx->pc = 0x365B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365B68u);
        ctx->pc = 0x365B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B60u;
        // 0x365b64: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365B60u, 0x365B68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365B68u;
label_365b68:
    // 0x365b68: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x365b68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
label_365b6c:
    // 0x365b6c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x365b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_365b70:
    // 0x365b70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x365b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_365b74:
    // 0x365b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365b78:
    // 0x365b78: 0x3e00008  jr          $ra
label_365b7c:
    if (ctx->pc == 0x365B7Cu) {
        ctx->pc = 0x365B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B78u;
        // 0x365b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365B80u;
        goto label_fallthrough_0x365b78;
    }
    ctx->pc = 0x365B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B78u;
        // 0x365b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x365b78:
    ctx->pc = 0x365B80u;
}

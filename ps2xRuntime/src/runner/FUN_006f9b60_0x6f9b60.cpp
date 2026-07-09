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

// Function: FUN_006f9b60
// Address: 0x6f9b60 - 0x6f9bd0
void FUN_006f9b60_0x6f9b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9b60_0x6f9b60");
#endif

    switch (ctx->pc) {
        case 0x6f9b60u: goto label_6f9b60;
        case 0x6f9b64u: goto label_6f9b64;
        case 0x6f9b68u: goto label_6f9b68;
        case 0x6f9b6cu: goto label_6f9b6c;
        case 0x6f9b70u: goto label_6f9b70;
        case 0x6f9b74u: goto label_6f9b74;
        case 0x6f9b78u: goto label_6f9b78;
        case 0x6f9b7cu: goto label_6f9b7c;
        case 0x6f9b80u: goto label_6f9b80;
        case 0x6f9b84u: goto label_6f9b84;
        case 0x6f9b88u: goto label_6f9b88;
        case 0x6f9b8cu: goto label_6f9b8c;
        case 0x6f9b90u: goto label_6f9b90;
        case 0x6f9b94u: goto label_6f9b94;
        case 0x6f9b98u: goto label_6f9b98;
        case 0x6f9b9cu: goto label_6f9b9c;
        case 0x6f9ba0u: goto label_6f9ba0;
        case 0x6f9ba4u: goto label_6f9ba4;
        case 0x6f9ba8u: goto label_6f9ba8;
        case 0x6f9bacu: goto label_6f9bac;
        case 0x6f9bb0u: goto label_6f9bb0;
        case 0x6f9bb4u: goto label_6f9bb4;
        case 0x6f9bb8u: goto label_6f9bb8;
        case 0x6f9bbcu: goto label_6f9bbc;
        case 0x6f9bc0u: goto label_6f9bc0;
        case 0x6f9bc4u: goto label_6f9bc4;
        case 0x6f9bc8u: goto label_6f9bc8;
        case 0x6f9bccu: goto label_6f9bcc;
        default: break;
    }

    ctx->pc = 0x6f9b60u;

label_6f9b60:
    // 0x6f9b60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f9b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_6f9b64:
    // 0x6f9b64: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9b68:
    // 0x6f9b68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f9b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_6f9b6c:
    // 0x6f9b6c: 0x2442dbd8  addiu       $v0, $v0, -0x2428
    ctx->pc = 0x6f9b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958040));
label_6f9b70:
    // 0x6f9b70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f9b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_6f9b74:
    // 0x6f9b74: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x6f9b74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_6f9b78:
    // 0x6f9b78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f9b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_6f9b7c:
    // 0x6f9b7c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6f9b7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6f9b80:
    // 0x6f9b80: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6f9b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_6f9b84:
    // 0x6f9b84: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x6f9b84u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_6f9b88:
    // 0x6f9b88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9b8c:
    // 0x6f9b8c: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x6f9b8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6f9b90:
    // 0x6f9b90: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6f9b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6f9b94:
    // 0x6f9b94: 0x0  nop
    ctx->pc = 0x6f9b94u;
    // NOP
label_6f9b98:
    // 0x6f9b98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6f9b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f9b9c:
    // 0x6f9b9c: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x6f9b9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_6f9ba0:
    // 0x6f9ba0: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x6f9ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_6f9ba4:
    // 0x6f9ba4: 0x40f809  jalr        $v0
label_6f9ba8:
    if (ctx->pc == 0x6F9BA8u) {
        ctx->pc = 0x6F9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BA4u;
        // 0x6f9ba8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9BACu;
        goto label_6f9bac;
    }
    ctx->pc = 0x6F9BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9BACu);
        ctx->pc = 0x6F9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BA4u;
        // 0x6f9ba8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9BA4u, 0x6F9BACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9BACu;
label_6f9bac:
    // 0x6f9bac: 0x5633fffa  bnel        $s1, $s3, . + 4 + (-0x6 << 2)
label_6f9bb0:
    if (ctx->pc == 0x6F9BB0u) {
        ctx->pc = 0x6F9BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BACu;
        // 0x6f9bb0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9BB4u;
        goto label_6f9bb4;
    }
    ctx->pc = 0x6F9BACu;
    {
        const bool branch_taken_0x6f9bac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x6f9bac) {
            ctx->pc = 0x6F9BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F9BACu;
            // 0x6f9bb0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F9B98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f9b98;
        }
    }
    ctx->pc = 0x6F9BB4u;
label_6f9bb4:
    // 0x6f9bb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f9bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6f9bb8:
    // 0x6f9bb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f9bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6f9bbc:
    // 0x6f9bbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f9bbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6f9bc0:
    // 0x6f9bc0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6f9bc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6f9bc4:
    // 0x6f9bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9bc8:
    // 0x6f9bc8: 0x3e00008  jr          $ra
label_6f9bcc:
    if (ctx->pc == 0x6F9BCCu) {
        ctx->pc = 0x6F9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BC8u;
        // 0x6f9bcc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9BD0u;
        goto label_fallthrough_0x6f9bc8;
    }
    ctx->pc = 0x6F9BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BC8u;
        // 0x6f9bcc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9bc8:
    ctx->pc = 0x6F9BD0u;
}

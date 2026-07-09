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

// Function: FUN_00362b60
// Address: 0x362b60 - 0x362bcc
void FUN_00362b60_0x362b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00362b60_0x362b60");
#endif

    switch (ctx->pc) {
        case 0x362b60u: goto label_362b60;
        case 0x362b64u: goto label_362b64;
        case 0x362b68u: goto label_362b68;
        case 0x362b6cu: goto label_362b6c;
        case 0x362b70u: goto label_362b70;
        case 0x362b74u: goto label_362b74;
        case 0x362b78u: goto label_362b78;
        case 0x362b7cu: goto label_362b7c;
        case 0x362b80u: goto label_362b80;
        case 0x362b84u: goto label_362b84;
        case 0x362b88u: goto label_362b88;
        case 0x362b8cu: goto label_362b8c;
        case 0x362b90u: goto label_362b90;
        case 0x362b94u: goto label_362b94;
        case 0x362b98u: goto label_362b98;
        case 0x362b9cu: goto label_362b9c;
        case 0x362ba0u: goto label_362ba0;
        case 0x362ba4u: goto label_362ba4;
        case 0x362ba8u: goto label_362ba8;
        case 0x362bacu: goto label_362bac;
        case 0x362bb0u: goto label_362bb0;
        case 0x362bb4u: goto label_362bb4;
        case 0x362bb8u: goto label_362bb8;
        case 0x362bbcu: goto label_362bbc;
        case 0x362bc0u: goto label_362bc0;
        case 0x362bc4u: goto label_362bc4;
        case 0x362bc8u: goto label_362bc8;
        default: break;
    }

    ctx->pc = 0x362b60u;

label_362b60:
    // 0x362b60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x362b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_362b64:
    // 0x362b64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x362b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_362b68:
    // 0x362b68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362b6c:
    // 0x362b6c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x362b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_362b70:
    // 0x362b70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x362b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_362b74:
    // 0x362b74: 0x26110048  addiu       $s1, $s0, 0x48
    ctx->pc = 0x362b74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_362b78:
    // 0x362b78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x362b78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362b7c:
    // 0x362b7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362b80:
    // 0x362b80: 0xc117b32  jal         func_45ECC8
label_362b84:
    if (ctx->pc == 0x362B84u) {
        ctx->pc = 0x362B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B80u;
        // 0x362b84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362B88u;
        goto label_362b88;
    }
    ctx->pc = 0x362B80u;
    SET_GPR_U32(ctx, 31, 0x362B88u);
    ctx->pc = 0x362B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B80u;
    // 0x362b84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ECC8u, 0x362B80u, 0x362B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B88u;
label_362b88:
    // 0x362b88: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_362b8c:
    if (ctx->pc == 0x362B8Cu) {
        ctx->pc = 0x362B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B88u;
        // 0x362b8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362B90u;
        goto label_362b90;
    }
    ctx->pc = 0x362B88u;
    {
        const bool branch_taken_0x362b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x362b88) {
            ctx->pc = 0x362B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x362B88u;
            // 0x362b8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x362BB8u;
            goto label_362bb8;
        }
    }
    ctx->pc = 0x362B90u;
label_362b90:
    // 0x362b90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x362b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_362b94:
    // 0x362b94: 0xc117b46  jal         func_45ED18
label_362b98:
    if (ctx->pc == 0x362B98u) {
        ctx->pc = 0x362B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B94u;
        // 0x362b98: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362B9Cu;
        goto label_362b9c;
    }
    ctx->pc = 0x362B94u;
    SET_GPR_U32(ctx, 31, 0x362B9Cu);
    ctx->pc = 0x362B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B94u;
    // 0x362b98: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x362B94u, 0x362B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B9Cu;
label_362b9c:
    // 0x362b9c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x362b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_362ba0:
    // 0x362ba0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x362ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_362ba4:
    // 0x362ba4: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x362ba4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_362ba8:
    // 0x362ba8: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x362ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_362bac:
    // 0x362bac: 0x60f809  jalr        $v1
label_362bb0:
    if (ctx->pc == 0x362BB0u) {
        ctx->pc = 0x362BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362BACu;
        // 0x362bb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362BB4u;
        goto label_362bb4;
    }
    ctx->pc = 0x362BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362BB4u);
        ctx->pc = 0x362BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362BACu;
        // 0x362bb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362BACu, 0x362BB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362BB4u;
label_362bb4:
    // 0x362bb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x362bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_362bb8:
    // 0x362bb8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x362bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362bbc:
    // 0x362bbc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x362bbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362bc0:
    // 0x362bc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362bc4:
    // 0x362bc4: 0x3e00008  jr          $ra
label_362bc8:
    if (ctx->pc == 0x362BC8u) {
        ctx->pc = 0x362BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362BC4u;
        // 0x362bc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362BCCu;
        goto label_fallthrough_0x362bc4;
    }
    ctx->pc = 0x362BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362BC4u;
        // 0x362bc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x362bc4:
    ctx->pc = 0x362BCCu;
}

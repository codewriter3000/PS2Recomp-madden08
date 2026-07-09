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

// Function: FUN_00559b20
// Address: 0x559b20 - 0x559bd8
void FUN_00559b20_0x559b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00559b20_0x559b20");
#endif

    switch (ctx->pc) {
        case 0x559b88u: goto label_559b88;
        case 0x559bb4u: goto label_559bb4;
        default: break;
    }

    ctx->pc = 0x559b20u;

    // 0x559b20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x559b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x559b24: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x559b24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559b28: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x559b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x559b2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x559b2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559b30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x559b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x559b34: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x559b34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559b38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x559b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x559b3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x559b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x559b40: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x559B40u;
    {
        const bool branch_taken_0x559b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x559B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559B40u;
        // 0x559b44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559b40) {
            ctx->pc = 0x559BB8u;
            goto label_559bb8;
        }
    }
    ctx->pc = 0x559B48u;
    // 0x559b48: 0x8f848fe0  lw          $a0, -0x7020($gp)
    ctx->pc = 0x559b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
    // 0x559b4c: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x559b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x559b50: 0x1330c0  sll         $a2, $s3, 3
    ctx->pc = 0x559b50u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x559b54: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x559b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x559b58: 0x834018  mult        $t0, $a0, $v1
    ctx->pc = 0x559b58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x559b5c: 0x1022021  addu        $a0, $t0, $v0
    ctx->pc = 0x559b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x559b60: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x559b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x559b64: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x559b64u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x559b68: 0x12250013  beq         $s1, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x559B68u;
    {
        const bool branch_taken_0x559b68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        ctx->pc = 0x559B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559B68u;
        // 0x559b6c: 0x8f848fd8  lw          $a0, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559b68) {
            ctx->pc = 0x559BB8u;
            goto label_559bb8;
        }
    }
    ctx->pc = 0x559B70u;
    // 0x559b70: 0x90500009  lbu         $s0, 0x9($v0)
    ctx->pc = 0x559b70u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x559b74: 0x90520008  lbu         $s2, 0x8($v0)
    ctx->pc = 0x559b74u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x559b78: 0x9083011c  lbu         $v1, 0x11C($a0)
    ctx->pc = 0x559b78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 284)));
    // 0x559b7c: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x559b7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x559b80: 0xc156884  jal         func_55A210
    ctx->pc = 0x559B80u;
    SET_GPR_U32(ctx, 31, 0x559B88u);
    ctx->pc = 0x559B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559B80u;
    // 0x559b84: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A210u, 0x559B80u, 0x559B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559B88u;
label_559b88:
    // 0x559b88: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x559B88u;
    {
        const bool branch_taken_0x559b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x559B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559B88u;
        // 0x559b8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559b88) {
            ctx->pc = 0x559BA4u;
            goto label_559ba4;
        }
    }
    ctx->pc = 0x559B90u;
    // 0x559b90: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x559B90u;
    {
        const bool branch_taken_0x559b90 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x559B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559B90u;
        // 0x559b94: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559b90) {
            ctx->pc = 0x559BA8u;
            goto label_559ba8;
        }
    }
    ctx->pc = 0x559B98u;
    // 0x559b98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x559b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559b9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x559B9Cu;
    {
        const bool branch_taken_0x559b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559B9Cu;
        // 0x559ba0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559b9c) {
            ctx->pc = 0x559BACu;
            goto label_559bac;
        }
    }
    ctx->pc = 0x559BA4u;
label_559ba4:
    // 0x559ba4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x559ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_559ba8:
    // 0x559ba8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x559ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_559bac:
    // 0x559bac: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x559BACu;
    SET_GPR_U32(ctx, 31, 0x559BB4u);
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x559BACu, 0x559BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559BB4u;
label_559bb4:
    // 0x559bb4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x559bb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_559bb8:
    // 0x559bb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x559bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x559bbc: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x559bbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559bc0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x559bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x559bc4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x559bc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x559bc8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x559bc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x559bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x559bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x559bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x559BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x559BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559BD0u;
        // 0x559bd4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x559BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x559BD8u;
}

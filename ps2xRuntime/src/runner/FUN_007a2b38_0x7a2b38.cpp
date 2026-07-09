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

// Function: FUN_007a2b38
// Address: 0x7a2b38 - 0x7a2bf0
void FUN_007a2b38_0x7a2b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a2b38_0x7a2b38");
#endif

    switch (ctx->pc) {
        case 0x7a2b84u: goto label_7a2b84;
        case 0x7a2bd4u: goto label_7a2bd4;
        default: break;
    }

    ctx->pc = 0x7a2b38u;

    // 0x7a2b38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7a2b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7a2b3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7a2b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7a2b40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7a2b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7a2b44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7a2b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a2b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a2b4c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7a2b4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2b50: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x7a2b50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x7a2b54: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x7a2b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7a2b58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A2B58u;
    {
        const bool branch_taken_0x7a2b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2B58u;
        // 0x7a2b5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2b58) {
            ctx->pc = 0x7A2B68u;
            goto label_7a2b68;
        }
    }
    ctx->pc = 0x7A2B60u;
    // 0x7a2b60: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7A2B60u;
    {
        const bool branch_taken_0x7a2b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2B60u;
        // 0x7a2b64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2b60) {
            ctx->pc = 0x7A2BD8u;
            goto label_7a2bd8;
        }
    }
    ctx->pc = 0x7A2B68u;
label_7a2b68:
    // 0x7a2b68: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x7a2b68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7a2b6c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a2b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a2b70: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A2B70u;
    {
        const bool branch_taken_0x7a2b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7a2b70) {
            ctx->pc = 0x7A2B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2B70u;
            // 0x7a2b74: 0x92060004  lbu         $a2, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A2B94u;
            goto label_7a2b94;
        }
    }
    ctx->pc = 0x7A2B78u;
    // 0x7a2b78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7a2b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2b7c: 0xc1e8aa2  jal         func_7A2A88
    ctx->pc = 0x7A2B7Cu;
    SET_GPR_U32(ctx, 31, 0x7A2B84u);
    ctx->pc = 0x7A2B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2B7Cu;
    // 0x7a2b80: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2A88u, 0x7A2B7Cu, 0x7A2B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2B84u;
label_7a2b84:
    // 0x7a2b84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a2b84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2b88: 0x50a00014  beql        $a1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x7A2B88u;
    {
        const bool branch_taken_0x7a2b88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a2b88) {
            ctx->pc = 0x7A2B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2B88u;
            // 0x7a2b8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A2BDCu;
            goto label_7a2bdc;
        }
    }
    ctx->pc = 0x7A2B90u;
    // 0x7a2b90: 0x92060004  lbu         $a2, 0x4($s0)
    ctx->pc = 0x7a2b90u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_7a2b94:
    // 0x7a2b94: 0x30c20080  andi        $v0, $a2, 0x80
    ctx->pc = 0x7a2b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
    // 0x7a2b98: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7A2B98u;
    {
        const bool branch_taken_0x7a2b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2B98u;
        // 0x7a2b9c: 0x30c6007f  andi        $a2, $a2, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2b98) {
            ctx->pc = 0x7A2BD8u;
            goto label_7a2bd8;
        }
    }
    ctx->pc = 0x7A2BA0u;
    // 0x7a2ba0: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x7a2ba0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x7a2ba4: 0x24c30002  addiu       $v1, $a2, 0x2
    ctx->pc = 0x7a2ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x7a2ba8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7a2ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7a2bac: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x7a2bacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7a2bb0: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x7a2bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x7a2bb4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x7a2bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7a2bb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7a2bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2bbc: 0x2484000f  addiu       $a0, $a0, 0xF
    ctx->pc = 0x7a2bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x7a2bc0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x7a2bc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7a2bc4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x7a2bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x7a2bc8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x7a2bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7a2bcc: 0xc1e8a94  jal         func_7A2A50
    ctx->pc = 0x7A2BCCu;
    SET_GPR_U32(ctx, 31, 0x7A2BD4u);
    ctx->pc = 0x7A2BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2BCCu;
    // 0x7a2bd0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2A50u, 0x7A2BCCu, 0x7A2BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2BD4u;
label_7a2bd4:
    // 0x7a2bd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a2bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a2bd8:
    // 0x7a2bd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7a2bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7a2bdc:
    // 0x7a2bdc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7a2bdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2be0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7a2be0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a2be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a2be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a2be8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2BE8u;
        // 0x7a2bec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2BF0u;
}

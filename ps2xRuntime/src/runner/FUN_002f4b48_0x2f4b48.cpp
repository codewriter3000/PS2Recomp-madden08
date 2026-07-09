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

// Function: FUN_002f4b48
// Address: 0x2f4b48 - 0x2f4c00
void FUN_002f4b48_0x2f4b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f4b48_0x2f4b48");
#endif

    switch (ctx->pc) {
        case 0x2f4bbcu: goto label_2f4bbc;
        case 0x2f4bdcu: goto label_2f4bdc;
        default: break;
    }

    ctx->pc = 0x2f4b48u;

    // 0x2f4b48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f4b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2f4b4c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2f4b50: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2f4b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2f4b54: 0x28a50003  slti        $a1, $a1, 0x3
    ctx->pc = 0x2f4b54u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2f4b58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f4b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f4b5c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2f4b5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4b60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f4b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2f4b64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2f4b64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4b68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2f4b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2f4b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f4b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f4b70: 0x8c473148  lw          $a3, 0x3148($v0)
    ctx->pc = 0x2f4b70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
    // 0x2f4b74: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f4b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
    // 0x2f4b78: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2f4b78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2f4b7c: 0x24e3ffff  addiu       $v1, $a3, -0x1
    ctx->pc = 0x2f4b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x2f4b80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f4b80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f4b84: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x2f4b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2f4b88: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f4b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4b8c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2f4b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f4b90: 0x8c51fffc  lw          $s1, -0x4($v0)
    ctx->pc = 0x2f4b90u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x2f4b94: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F4B94u;
    {
        const bool branch_taken_0x2f4b94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4B94u;
        // 0x2f4b98: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4b94) {
            ctx->pc = 0x2F4BB0u;
            goto label_2f4bb0;
        }
    }
    ctx->pc = 0x2F4B9Cu;
    // 0x2f4b9c: 0x24e2fffe  addiu       $v0, $a3, -0x2
    ctx->pc = 0x2f4b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
    // 0x2f4ba0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f4ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f4ba4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f4ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4ba8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F4BA8u;
    {
        const bool branch_taken_0x2f4ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4BA8u;
        // 0x2f4bac: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4ba8) {
            ctx->pc = 0x2F4BB4u;
            goto label_2f4bb4;
        }
    }
    ctx->pc = 0x2F4BB0u;
label_2f4bb0:
    // 0x2f4bb0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f4bb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4bb4:
    // 0x2f4bb4: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x2F4BB4u;
    SET_GPR_U32(ctx, 31, 0x2F4BBCu);
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F4BB4u, 0x2F4BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4BBCu;
label_2f4bbc:
    // 0x2f4bbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2f4bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4bc0: 0x24494000  addiu       $t1, $v0, 0x4000
    ctx->pc = 0x2f4bc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 16384));
    // 0x2f4bc4: 0x26643148  addiu       $a0, $s3, 0x3148
    ctx->pc = 0x2f4bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12616));
    // 0x2f4bc8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2f4bc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4bcc: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x2f4bccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4bd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f4bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4bd4: 0xc0b6dee  jal         func_2DB7B8
    ctx->pc = 0x2F4BD4u;
    SET_GPR_U32(ctx, 31, 0x2F4BDCu);
    ctx->pc = 0x2F4BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4BD4u;
    // 0x2f4bd8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB7B8u, 0x2F4BD4u, 0x2F4BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4BDCu;
label_2f4bdc:
    // 0x2f4bdc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f4bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x2f4be0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f4be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f4be4: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f4be4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9743DCu));
    // 0x2f4be8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2f4be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f4bec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f4becu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f4bf0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2f4bf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f4bf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f4bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f4bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4BF8u;
        // 0x2f4bfc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4C00u;
}

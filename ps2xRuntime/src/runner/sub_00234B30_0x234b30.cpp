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

// Function: sub_00234B30
// Address: 0x234b30 - 0x234bc8
void sub_00234B30_0x234b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234B30_0x234b30");
#endif

    switch (ctx->pc) {
        case 0x234b60u: goto label_234b60;
        case 0x234b78u: goto label_234b78;
        case 0x234ba0u: goto label_234ba0;
        default: break;
    }

    ctx->pc = 0x234b30u;

    // 0x234b30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x234b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x234b34: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x234b34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x234b38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x234b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x234b3c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x234b3cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x234b40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x234b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x234b44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x234b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234b48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x234b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x234b4c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x234b4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234b50: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x234b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x234b54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x234b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x234b58: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x234B58u;
    SET_GPR_U32(ctx, 31, 0x234B60u);
    ctx->pc = 0x234B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234B58u;
    // 0x234b5c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x234B58u, 0x234B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B60u;
label_234b60:
    // 0x234b60: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x234b60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x234b64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x234b64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234b68: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x234b68u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x234b6c: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x234b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x234b70: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x234B70u;
    SET_GPR_U32(ctx, 31, 0x234B78u);
    ctx->pc = 0x234B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234B70u;
    // 0x234b74: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x234B70u, 0x234B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B78u;
label_234b78:
    // 0x234b78: 0x108027  nor         $s0, $zero, $s0
    ctx->pc = 0x234b78u;
    SET_GPR_U64(ctx, 16, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x234b7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x234b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234b80: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x234B80u;
    {
        const bool branch_taken_0x234b80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x234B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234B80u;
        // 0x234b84: 0x10182b  sltu        $v1, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x234b80) {
            ctx->pc = 0x234BA4u;
            goto label_234ba4;
        }
    }
    ctx->pc = 0x234B88u;
    // 0x234b88: 0x388201ff  xori        $v0, $a0, 0x1FF
    ctx->pc = 0x234b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)511);
    // 0x234b8c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x234b8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x234b90: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x234B90u;
    {
        const bool branch_taken_0x234b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x234B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234B90u;
        // 0x234b94: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234b90) {
            ctx->pc = 0x234BA8u;
            goto label_234ba8;
        }
    }
    ctx->pc = 0x234B98u;
    // 0x234b98: 0xc11bfcc  jal         func_46FF30
    ctx->pc = 0x234B98u;
    SET_GPR_U32(ctx, 31, 0x234BA0u);
    ctx->pc = 0x46FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FF30u, 0x234B98u, 0x234BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234BA0u;
label_234ba0:
    // 0x234ba0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x234ba0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_234ba4:
    // 0x234ba4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x234ba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_234ba8:
    // 0x234ba8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x234ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x234bac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x234bacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x234bb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x234bb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x234bb4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x234bb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x234bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x234bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x234BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234BBCu;
        // 0x234bc0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234BC4u;
    // 0x234bc4: 0x0  nop
    ctx->pc = 0x234bc4u;
    // NOP
}

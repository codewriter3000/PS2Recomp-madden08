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

// Function: sub_006D6B58
// Address: 0x6d6b58 - 0x6d6be8
void sub_006D6B58_0x6d6b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D6B58_0x6d6b58");
#endif

    switch (ctx->pc) {
        case 0x6d6b7cu: goto label_6d6b7c;
        case 0x6d6b84u: goto label_6d6b84;
        case 0x6d6b9cu: goto label_6d6b9c;
        case 0x6d6bb0u: goto label_6d6bb0;
        case 0x6d6bb8u: goto label_6d6bb8;
        case 0x6d6bccu: goto label_6d6bcc;
        default: break;
    }

    ctx->pc = 0x6d6b58u;

    // 0x6d6b58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d6b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d6b5c: 0x9385c180  lbu         $a1, -0x3E80($gp)
    ctx->pc = 0x6d6b5cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    // 0x6d6b60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d6b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d6b64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d6b64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6b68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d6b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d6b6c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6d6b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6d6b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d6b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d6b74: 0xc1bd404  jal         func_6F5010
    ctx->pc = 0x6D6B74u;
    SET_GPR_U32(ctx, 31, 0x6D6B7Cu);
    ctx->pc = 0x6D6B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6B74u;
    // 0x6d6b78: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x6D6B74u, 0x6D6B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6B7Cu;
label_6d6b7c:
    // 0x6d6b7c: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6D6B7Cu;
    SET_GPR_U32(ctx, 31, 0x6D6B84u);
    ctx->pc = 0x6D6B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6B7Cu;
    // 0x6d6b80: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6D6B7Cu, 0x6D6B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6B84u;
label_6d6b84:
    // 0x6d6b84: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6d6b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6d6b88: 0x9385c180  lbu         $a1, -0x3E80($gp)
    ctx->pc = 0x6d6b88u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    // 0x6d6b8c: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x6d6b8cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6d6b90: 0xaf90c170  sw          $s0, -0x3E90($gp)
    ctx->pc = 0x6d6b90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951280), GPR_U32(ctx, 16));
    // 0x6d6b94: 0xc1b60b4  jal         func_6D82D0
    ctx->pc = 0x6D6B94u;
    SET_GPR_U32(ctx, 31, 0x6D6B9Cu);
    ctx->pc = 0x6D6B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6B94u;
    // 0x6d6b98: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D82D0u, 0x6D6B94u, 0x6D6B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6B9Cu;
label_6d6b9c:
    // 0x6d6b9c: 0x8f82c160  lw          $v0, -0x3EA0($gp)
    ctx->pc = 0x6d6b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951264)));
    // 0x6d6ba0: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D6BA0u;
    {
        const bool branch_taken_0x6d6ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6D6BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6BA0u;
        // 0x6d6ba4: 0xaf91c16c  sw          $s1, -0x3E94($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294951276), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6ba0) {
            ctx->pc = 0x6D6BB0u;
            goto label_6d6bb0;
        }
    }
    ctx->pc = 0x6D6BA8u;
    // 0x6d6ba8: 0xc1b5750  jal         func_6D5D40
    ctx->pc = 0x6D6BA8u;
    SET_GPR_U32(ctx, 31, 0x6D6BB0u);
    ctx->pc = 0x6D5D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5D40u, 0x6D6BA8u, 0x6D6BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6BB0u;
label_6d6bb0:
    // 0x6d6bb0: 0xc1b5822  jal         func_6D6088
    ctx->pc = 0x6D6BB0u;
    SET_GPR_U32(ctx, 31, 0x6D6BB8u);
    ctx->pc = 0x6D6088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6088u, 0x6D6BB0u, 0x6D6BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6BB8u;
label_6d6bb8:
    // 0x6d6bb8: 0x8f82c160  lw          $v0, -0x3EA0($gp)
    ctx->pc = 0x6d6bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951264)));
    // 0x6d6bbc: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D6BBCu;
    {
        const bool branch_taken_0x6d6bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6D6BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6BBCu;
        // 0x6d6bc0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6bbc) {
            ctx->pc = 0x6D6BD0u;
            goto label_6d6bd0;
        }
    }
    ctx->pc = 0x6D6BC4u;
    // 0x6d6bc4: 0xc1b572e  jal         func_6D5CB8
    ctx->pc = 0x6D6BC4u;
    SET_GPR_U32(ctx, 31, 0x6D6BCCu);
    ctx->pc = 0x6D5CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5CB8u, 0x6D6BC4u, 0x6D6BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6BCCu;
label_6d6bcc:
    // 0x6d6bcc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d6bccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6d6bd0:
    // 0x6d6bd0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d6bd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d6bd4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6d6bd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d6bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d6bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d6bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x6D6BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D6BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6BDCu;
        // 0x6d6be0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D6BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D6BE4u;
    // 0x6d6be4: 0x0  nop
    ctx->pc = 0x6d6be4u;
    // NOP
}

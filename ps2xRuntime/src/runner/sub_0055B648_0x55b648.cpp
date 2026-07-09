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

// Function: sub_0055B648
// Address: 0x55b648 - 0x55b6d8
void sub_0055B648_0x55b648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055B648_0x55b648");
#endif

    switch (ctx->pc) {
        case 0x55b660u: goto label_55b660;
        case 0x55b66cu: goto label_55b66c;
        default: break;
    }

    ctx->pc = 0x55b648u;

    // 0x55b648: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x55b648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55b64c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55b64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55b650: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55b650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55b654: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55b654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55b658: 0xc1569dc  jal         func_55A770
    ctx->pc = 0x55B658u;
    SET_GPR_U32(ctx, 31, 0x55B660u);
    ctx->pc = 0x55B65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B658u;
    // 0x55b65c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A770u, 0x55B658u, 0x55B660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B660u;
label_55b660:
    // 0x55b660: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55b660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55b664: 0xc156e22  jal         func_55B888
    ctx->pc = 0x55B664u;
    SET_GPR_U32(ctx, 31, 0x55B66Cu);
    ctx->pc = 0x55B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B664u;
    // 0x55b668: 0x8c510114  lw          $s1, 0x114($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55B888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B888u, 0x55B664u, 0x55B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B66Cu;
label_55b66c:
    // 0x55b66c: 0x38430002  xori        $v1, $v0, 0x2
    ctx->pc = 0x55b66cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x55b670: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x55b670u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x55b674: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55B674u;
    {
        const bool branch_taken_0x55b674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B674u;
        // 0x55b678: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b674) {
            ctx->pc = 0x55B688u;
            goto label_55b688;
        }
    }
    ctx->pc = 0x55B67Cu;
    // 0x55b67c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55b67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55b680: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x55b680u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x55b684: 0xa062011c  sb          $v0, 0x11C($v1)
    ctx->pc = 0x55b684u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 284), (uint8_t)GPR_U32(ctx, 2));
label_55b688:
    // 0x55b688: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55B688u;
    {
        const bool branch_taken_0x55b688 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B688u;
        // 0x55b68c: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b688) {
            ctx->pc = 0x55B6A4u;
            goto label_55b6a4;
        }
    }
    ctx->pc = 0x55B690u;
    // 0x55b690: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55b690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55b694: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55B694u;
    {
        const bool branch_taken_0x55b694 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x55B698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B694u;
        // 0x55b698: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b694) {
            ctx->pc = 0x55B6B0u;
            goto label_55b6b0;
        }
    }
    ctx->pc = 0x55B69Cu;
    // 0x55b69c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x55B69Cu;
    {
        const bool branch_taken_0x55b69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B69Cu;
        // 0x55b6a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b69c) {
            ctx->pc = 0x55B6C0u;
            goto label_55b6c0;
        }
    }
    ctx->pc = 0x55B6A4u;
label_55b6a4:
    // 0x55b6a4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x55b6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x55b6a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x55B6A8u;
    {
        const bool branch_taken_0x55b6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B6A8u;
        // 0x55b6ac: 0x2442d2c8  addiu       $v0, $v0, -0x2D38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b6a8) {
            ctx->pc = 0x55B6B8u;
            goto label_55b6b8;
        }
    }
    ctx->pc = 0x55B6B0u;
label_55b6b0:
    // 0x55b6b0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x55b6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x55b6b4: 0x2442d2e0  addiu       $v0, $v0, -0x2D20
    ctx->pc = 0x55b6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955744));
label_55b6b8:
    // 0x55b6b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x55b6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x55b6bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x55b6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_55b6c0:
    // 0x55b6c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x55b6c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55b6c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55b6c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55b6c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55b6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55b6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x55B6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B6CCu;
        // 0x55b6d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55B6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55B6D4u;
    // 0x55b6d4: 0x0  nop
    ctx->pc = 0x55b6d4u;
    // NOP
}

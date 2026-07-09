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

// Function: sub_0029B628
// Address: 0x29b628 - 0x29b6e0
void sub_0029B628_0x29b628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029B628_0x29b628");
#endif

    switch (ctx->pc) {
        case 0x29b66cu: goto label_29b66c;
        case 0x29b6a8u: goto label_29b6a8;
        default: break;
    }

    ctx->pc = 0x29b628u;

    // 0x29b628: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x29b628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29b62c: 0x2402090c  addiu       $v0, $zero, 0x90C
    ctx->pc = 0x29b62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    // 0x29b630: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x29b630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x29b634: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29b634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29b638: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x29b638u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x29b63c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29b63cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x29b640: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29b640u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F08u));
    // 0x29b644: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29b644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29b648: 0x24a5acb0  addiu       $a1, $a1, -0x5350
    ctx->pc = 0x29b648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945968));
    // 0x29b64c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29b64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b650: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29b650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b654: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x29b654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x29b658: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x29b658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x29b65c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29b660: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29b660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29b664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29B664u;
    SET_GPR_U32(ctx, 31, 0x29B66Cu);
    ctx->pc = 0x29B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B664u;
    // 0x29b668: 0x8c6700d0  lw          $a3, 0xD0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29B664u, 0x29B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B66Cu;
label_29b66c:
    // 0x29b66c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x29b66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29b670: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x29B670u;
    {
        const bool branch_taken_0x29b670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x29B674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B670u;
        // 0x29b674: 0x8f825798  lw          $v0, 0x5798($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b670) {
            ctx->pc = 0x29B6B0u;
            goto label_29b6b0;
        }
    }
    ctx->pc = 0x29B678u;
    // 0x29b678: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29b678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x29b67c: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29b67cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F08u));
    // 0x29b680: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29b680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29b684: 0x24a5ace8  addiu       $a1, $a1, -0x5318
    ctx->pc = 0x29b684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946024));
    // 0x29b688: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29b688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b68c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x29b68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x29b690: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x29b690u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x29b694: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x29b694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x29b698: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29b698u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29b69c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29b69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29b6a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29B6A0u;
    SET_GPR_U32(ctx, 31, 0x29B6A8u);
    ctx->pc = 0x29B6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B6A0u;
    // 0x29b6a4: 0x8c6700d0  lw          $a3, 0xD0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29B6A0u, 0x29B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B6A8u;
label_29b6a8:
    // 0x29b6a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29B6A8u;
    {
        const bool branch_taken_0x29b6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B6A8u;
        // 0x29b6ac: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b6a8) {
            ctx->pc = 0x29B6CCu;
            goto label_29b6cc;
        }
    }
    ctx->pc = 0x29B6B0u;
label_29b6b0:
    // 0x29b6b0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x29b6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x29b6b4: 0x8c4300cc  lw          $v1, 0xCC($v0)
    ctx->pc = 0x29b6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
    // 0x29b6b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29b6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29b6bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29b6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x29b6c0: 0x8c4400d0  lw          $a0, 0xD0($v0)
    ctx->pc = 0x29b6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 208)));
    // 0x29b6c4: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x29b6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x29b6c8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x29b6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_29b6cc:
    // 0x29b6cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x29b6ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29b6d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29b6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29b6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x29B6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B6D4u;
        // 0x29b6d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B6DCu;
    // 0x29b6dc: 0x0  nop
    ctx->pc = 0x29b6dcu;
    // NOP
}

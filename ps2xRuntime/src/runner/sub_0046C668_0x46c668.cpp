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

// Function: sub_0046C668
// Address: 0x46c668 - 0x46c6f8
void sub_0046C668_0x46c668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046C668_0x46c668");
#endif

    switch (ctx->pc) {
        case 0x46c6a0u: goto label_46c6a0;
        case 0x46c6c0u: goto label_46c6c0;
        default: break;
    }

    ctx->pc = 0x46c668u;

    // 0x46c668: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x46c668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46c66c: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x46c66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x46c670: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x46c670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46c674: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x46c674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x46c678: 0x828818  mult        $s1, $a0, $v0
    ctx->pc = 0x46c678u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x46c67c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x46c67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46c680: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x46c680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46c684: 0x24723590  addiu       $s2, $v1, 0x3590
    ctx->pc = 0x46c684u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 13712));
    // 0x46c688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46c688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46c68c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46c68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c690: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46c690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c694: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x46c694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x46c698: 0xc1fd2ae  jal         func_7F4AB8
    ctx->pc = 0x46C698u;
    SET_GPR_U32(ctx, 31, 0x46C6A0u);
    ctx->pc = 0x46C69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C698u;
    // 0x46c69c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AB8u, 0x46C698u, 0x46C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C6A0u;
label_46c6a0:
    // 0x46c6a0: 0x26430008  addiu       $v1, $s2, 0x8
    ctx->pc = 0x46c6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x46c6a4: 0x2238021  addu        $s0, $s1, $v1
    ctx->pc = 0x46c6a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x46c6a8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x46c6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x46c6ac: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x46c6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x46c6b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x46C6B0u;
    {
        const bool branch_taken_0x46c6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C6B0u;
        // 0x46c6b4: 0x2511021  addu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c6b0) {
            ctx->pc = 0x46C6D4u;
            goto label_46c6d4;
        }
    }
    ctx->pc = 0x46C6B8u;
    // 0x46c6b8: 0xc1f3536  jal         func_7CD4D8
    ctx->pc = 0x46C6B8u;
    SET_GPR_U32(ctx, 31, 0x46C6C0u);
    ctx->pc = 0x46C6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C6B8u;
    // 0x46c6bc: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4D8u, 0x46C6B8u, 0x46C6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C6C0u;
label_46c6c0:
    // 0x46c6c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x46c6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x46c6c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x46c6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x46c6c8: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x46c6c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x46c6cc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x46c6ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x46c6d0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x46c6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_46c6d4:
    // 0x46c6d4: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x46c6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x46c6d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x46c6d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46c6dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46c6dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46c6e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x46c6e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46c6e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c6e8: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x46c6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x46c6ec: 0x3e00008  jr          $ra
    ctx->pc = 0x46C6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C6ECu;
        // 0x46c6f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C6F4u;
    // 0x46c6f4: 0x0  nop
    ctx->pc = 0x46c6f4u;
    // NOP
}

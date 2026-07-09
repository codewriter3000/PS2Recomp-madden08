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

// Function: FUN_0076b638
// Address: 0x76b638 - 0x76b6a8
void FUN_0076b638_0x76b638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076b638_0x76b638");
#endif

    switch (ctx->pc) {
        case 0x76b664u: goto label_76b664;
        case 0x76b684u: goto label_76b684;
        default: break;
    }

    ctx->pc = 0x76b638u;

    // 0x76b638: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x76b638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x76b63c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x76b63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x76b640: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x76b640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x76b644: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76b644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b648: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x76b648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x76b64c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x76b64cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b650: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x76b650u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b654: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76b654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76b658: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76b658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b65c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x76B65Cu;
    SET_GPR_U32(ctx, 31, 0x76B664u);
    ctx->pc = 0x76B660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B65Cu;
    // 0x76b660: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x76B65Cu, 0x76B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B664u;
label_76b664:
    // 0x76b664: 0x2322018  mult        $a0, $s1, $s2
    ctx->pc = 0x76b664u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x76b668: 0xa6110000  sh          $s1, 0x0($s0)
    ctx->pc = 0x76b668u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x76b66c: 0xa6120002  sh          $s2, 0x2($s0)
    ctx->pc = 0x76b66cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 18));
    // 0x76b670: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76b670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b674: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x76b674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x76b678: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76b678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b67c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x76B67Cu;
    SET_GPR_U32(ctx, 31, 0x76B684u);
    ctx->pc = 0x76B680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B67Cu;
    // 0x76b680: 0x42042  srl         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x76B67Cu, 0x76B684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B684u;
label_76b684:
    // 0x76b684: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x76b684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x76b688: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x76b688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x76b68c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x76b68cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x76b690: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x76b690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76b694: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x76b694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76b698: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x76b698u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76b69c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76b69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76b6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x76B6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B6A0u;
        // 0x76b6a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B6A8u;
}

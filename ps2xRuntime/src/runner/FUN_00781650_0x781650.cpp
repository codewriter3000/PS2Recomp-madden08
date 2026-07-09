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

// Function: FUN_00781650
// Address: 0x781650 - 0x7816c0
void FUN_00781650_0x781650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00781650_0x781650");
#endif

    switch (ctx->pc) {
        case 0x781670u: goto label_781670;
        default: break;
    }

    ctx->pc = 0x781650u;

    // 0x781650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x781650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x781654: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x781654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x781658: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x781658u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78165c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78165cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x781660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x781660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x781664: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x781664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781668: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x781668u;
    SET_GPR_U32(ctx, 31, 0x781670u);
    ctx->pc = 0x78166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781668u;
    // 0x78166c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x781668u, 0x781670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781670u;
label_781670:
    // 0x781670: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x781670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x781674: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x781674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x781678: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x781678u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x78167c: 0x3c041100  lui         $a0, 0x1100
    ctx->pc = 0x78167cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4352 << 16));
    // 0x781680: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x781680u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x781684: 0x3c050400  lui         $a1, 0x400
    ctx->pc = 0x781684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1024 << 16));
    // 0x781688: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x781688u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
    // 0x78168c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78168cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x781690: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x781690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x781694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x781694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x781698: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x781698u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x78169c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x78169cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7816a0: 0xac65000c  sw          $a1, 0xC($v1)
    ctx->pc = 0x7816a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 5));
    // 0x7816a4: 0xae200230  sw          $zero, 0x230($s1)
    ctx->pc = 0x7816a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 560), GPR_U32(ctx, 0));
    // 0x7816a8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7816a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7816ac: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7816acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7816b0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7816b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x7816b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7816b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7816b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7816B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7816BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7816B8u;
        // 0x7816bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7816B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7816C0u;
}

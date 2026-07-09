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

// Function: FUN_00467660
// Address: 0x467660 - 0x4676d8
void FUN_00467660_0x467660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00467660_0x467660");
#endif

    switch (ctx->pc) {
        case 0x467694u: goto label_467694;
        case 0x4676a0u: goto label_4676a0;
        case 0x4676acu: goto label_4676ac;
        case 0x4676c0u: goto label_4676c0;
        default: break;
    }

    ctx->pc = 0x467660u;

    // 0x467660: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x467664: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x467664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467668: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46766c: 0x24425c18  addiu       $v0, $v0, 0x5C18
    ctx->pc = 0x46766cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23576));
    // 0x467670: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x467674: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x467674u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467678: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46767c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x46767cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x467684: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x467684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467688: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467688u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x46768c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x46768Cu;
    SET_GPR_U32(ctx, 31, 0x467694u);
    ctx->pc = 0x467690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46768Cu;
    // 0x467690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x46768Cu, 0x467694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467694u;
label_467694:
    // 0x467694: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x467694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467698: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467698u;
    SET_GPR_U32(ctx, 31, 0x4676A0u);
    ctx->pc = 0x46769Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467698u;
    // 0x46769c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467698u, 0x4676A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4676A0u;
label_4676a0:
    // 0x4676a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4676a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4676a4: 0xc115cda  jal         func_457368
    ctx->pc = 0x4676A4u;
    SET_GPR_U32(ctx, 31, 0x4676ACu);
    ctx->pc = 0x4676A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4676A4u;
    // 0x4676a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x4676A4u, 0x4676ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4676ACu;
label_4676ac:
    // 0x4676ac: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x4676acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x4676b0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4676B0u;
    {
        const bool branch_taken_0x4676b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4676B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4676B0u;
        // 0x4676b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4676b0) {
            ctx->pc = 0x4676C4u;
            goto label_4676c4;
        }
    }
    ctx->pc = 0x4676B8u;
    // 0x4676b8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x4676B8u;
    SET_GPR_U32(ctx, 31, 0x4676C0u);
    ctx->pc = 0x4676BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4676B8u;
    // 0x4676bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x4676B8u, 0x4676C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4676C0u;
label_4676c0:
    // 0x4676c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4676c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4676c4:
    // 0x4676c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4676c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4676c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4676c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4676cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4676ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4676d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4676D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4676D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4676D0u;
        // 0x4676d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4676D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4676D8u;
}

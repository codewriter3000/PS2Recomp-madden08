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

// Function: FUN_00458030
// Address: 0x458030 - 0x4580b0
void FUN_00458030_0x458030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00458030_0x458030");
#endif

    switch (ctx->pc) {
        case 0x45805cu: goto label_45805c;
        case 0x458090u: goto label_458090;
        default: break;
    }

    ctx->pc = 0x458030u;

    // 0x458030: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x458030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x458034: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x458034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x458038: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x458038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45803c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45803cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x458040: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x458040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x458044: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x458044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458048: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x458048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x45804c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x45804cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x458054: 0xc1165a2  jal         func_459688
    ctx->pc = 0x458054u;
    SET_GPR_U32(ctx, 31, 0x45805Cu);
    ctx->pc = 0x458058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458054u;
    // 0x458058: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459688u, 0x458054u, 0x45805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45805Cu;
label_45805c:
    // 0x45805c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45805cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x458060: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x458060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x458064: 0x24635690  addiu       $v1, $v1, 0x5690
    ctx->pc = 0x458064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22160));
    // 0x458068: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x458068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x45806c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x45806cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x458070: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x458070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458074: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x458074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x458078: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x458078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45807c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x45807cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x458080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x458080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458084: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x458084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x458088: 0xc115fe6  jal         func_457F98
    ctx->pc = 0x458088u;
    SET_GPR_U32(ctx, 31, 0x458090u);
    ctx->pc = 0x45808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458088u;
    // 0x45808c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457F98u, 0x458088u, 0x458090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458090u;
label_458090:
    // 0x458090: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x458090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458094: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x458094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x458098: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x458098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x45809c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45809cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4580a0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4580a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4580a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4580a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4580a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4580A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4580ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4580A8u;
        // 0x4580ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4580A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4580B0u;
}

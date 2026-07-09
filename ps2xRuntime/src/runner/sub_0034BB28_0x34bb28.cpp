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

// Function: sub_0034BB28
// Address: 0x34bb28 - 0x34bbc0
void sub_0034BB28_0x34bb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034BB28_0x34bb28");
#endif

    switch (ctx->pc) {
        case 0x34bb40u: goto label_34bb40;
        case 0x34bb48u: goto label_34bb48;
        case 0x34bb5cu: goto label_34bb5c;
        case 0x34bb6cu: goto label_34bb6c;
        case 0x34bb78u: goto label_34bb78;
        case 0x34bbb4u: goto label_34bbb4;
        default: break;
    }

    ctx->pc = 0x34bb28u;

    // 0x34bb28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34bb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x34bb2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34bb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x34bb30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34bb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34bb34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34bb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34bb38: 0xc117a02  jal         func_45E808
    ctx->pc = 0x34BB38u;
    SET_GPR_U32(ctx, 31, 0x34BB40u);
    ctx->pc = 0x34BB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BB38u;
    // 0x34bb3c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34BB38u, 0x34BB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BB40u;
label_34bb40:
    // 0x34bb40: 0xc117188  jal         func_45C620
    ctx->pc = 0x34BB40u;
    SET_GPR_U32(ctx, 31, 0x34BB48u);
    ctx->pc = 0x34BB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BB40u;
    // 0x34bb44: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x34BB40u, 0x34BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BB48u;
label_34bb48:
    // 0x34bb48: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34bb48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bb4c: 0x240406a4  addiu       $a0, $zero, 0x6A4
    ctx->pc = 0x34bb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1700));
    // 0x34bb50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34bb50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bb54: 0xc115ce6  jal         func_457398
    ctx->pc = 0x34BB54u;
    SET_GPR_U32(ctx, 31, 0x34BB5Cu);
    ctx->pc = 0x34BB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BB54u;
    // 0x34bb58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34BB54u, 0x34BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BB5Cu;
label_34bb5c:
    // 0x34bb5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34bb5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bb60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x34bb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bb64: 0xc119562  jal         func_465588
    ctx->pc = 0x34BB64u;
    SET_GPR_U32(ctx, 31, 0x34BB6Cu);
    ctx->pc = 0x34BB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BB64u;
    // 0x34bb68: 0x24a60008  addiu       $a2, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465588u, 0x34BB64u, 0x34BB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BB6Cu;
label_34bb6c:
    // 0x34bb6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34bb70: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x34BB70u;
    SET_GPR_U32(ctx, 31, 0x34BB78u);
    ctx->pc = 0x34BB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BB70u;
    // 0x34bb74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34BB70u, 0x34BB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BB78u;
label_34bb78:
    // 0x34bb78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34bb78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34bb7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34bb7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34bb80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34bb80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34bb84: 0x3e00008  jr          $ra
    ctx->pc = 0x34BB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34BB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BB84u;
        // 0x34bb88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34BB8Cu;
    // 0x34bb8c: 0x0  nop
    ctx->pc = 0x34bb8cu;
    // NOP
    // 0x34bb90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34bb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x34bb94: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x34bb98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34bb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34bb9c: 0x3c05686f  lui         $a1, 0x686F
    ctx->pc = 0x34bb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26735 << 16));
    // 0x34bba0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x34bba0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x34bba4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34bba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x34bba8: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x34bba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x34bbac: 0xc0f5892  jal         func_3D6248
    ctx->pc = 0x34BBACu;
    SET_GPR_U32(ctx, 31, 0x34BBB4u);
    ctx->pc = 0x34BBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BBACu;
    // 0x34bbb0: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6248u, 0x34BBACu, 0x34BBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BBB4u;
label_34bbb4:
    // 0x34bbb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34bbb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34bbb8: 0x3e00008  jr          $ra
    ctx->pc = 0x34BBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BBB8u;
        // 0x34bbbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34BBC0u;
}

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

// Function: sub_0070E800
// Address: 0x70e800 - 0x70e8a8
void sub_0070E800_0x70e800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070E800_0x70e800");
#endif

    switch (ctx->pc) {
        case 0x70e82cu: goto label_70e82c;
        case 0x70e83cu: goto label_70e83c;
        case 0x70e84cu: goto label_70e84c;
        case 0x70e86cu: goto label_70e86c;
        case 0x70e87cu: goto label_70e87c;
        case 0x70e888u: goto label_70e888;
        default: break;
    }

    ctx->pc = 0x70e800u;

    // 0x70e800: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x70e800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x70e804: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x70e804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x70e808: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x70e808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x70e80c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70e80cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e810: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x70e810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70e814: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x70e814u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e818: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x70e818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70e81c: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x70e81cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x70e820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70e820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70e824: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E824u;
    SET_GPR_U32(ctx, 31, 0x70E82Cu);
    ctx->pc = 0x70E828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E824u;
    // 0x70e828: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E824u, 0x70E82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E82Cu;
label_70e82c:
    // 0x70e82c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70e82cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e830: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e834: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70E834u;
    SET_GPR_U32(ctx, 31, 0x70E83Cu);
    ctx->pc = 0x70E838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E834u;
    // 0x70e838: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70E834u, 0x70E83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E83Cu;
label_70e83c:
    // 0x70e83c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70e83cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e840: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70e840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e844: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E844u;
    SET_GPR_U32(ctx, 31, 0x70E84Cu);
    ctx->pc = 0x70E848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E844u;
    // 0x70e848: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E844u, 0x70E84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E84Cu;
label_70e84c:
    // 0x70e84c: 0x511826  xor         $v1, $v0, $s1
    ctx->pc = 0x70e84cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e850: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x70e850u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x70e854: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x70e854u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x70e858: 0x26108688  addiu       $s0, $s0, -0x7978
    ctx->pc = 0x70e858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936200));
    // 0x70e85c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x70e85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e860: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x70e860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e864: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E864u;
    SET_GPR_U32(ctx, 31, 0x70E86Cu);
    ctx->pc = 0x70E868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E864u;
    // 0x70e868: 0xa2020008  sb          $v0, 0x8($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E864u, 0x70E86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E86Cu;
label_70e86c:
    // 0x70e86c: 0x511826  xor         $v1, $v0, $s1
    ctx->pc = 0x70e86cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e870: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x70e870u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x70e874: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E874u;
    SET_GPR_U32(ctx, 31, 0x70E87Cu);
    ctx->pc = 0x70E878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E874u;
    // 0x70e878: 0xa2020018  sb          $v0, 0x18($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E874u, 0x70E87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E87Cu;
label_70e87c:
    // 0x70e87c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e880: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70E880u;
    SET_GPR_U32(ctx, 31, 0x70E888u);
    ctx->pc = 0x70E884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E880u;
    // 0x70e884: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70E880u, 0x70E888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E888u;
label_70e888:
    // 0x70e888: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70e888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70e88c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70e88cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70e890: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x70e890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70e894: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x70e894u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70e898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70e898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70e89c: 0x3e00008  jr          $ra
    ctx->pc = 0x70E89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E89Cu;
        // 0x70e8a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E8A4u;
    // 0x70e8a4: 0x0  nop
    ctx->pc = 0x70e8a4u;
    // NOP
}

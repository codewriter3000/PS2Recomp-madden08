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

// Function: sub_0056F780
// Address: 0x56f780 - 0x56f7f0
void sub_0056F780_0x56f780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056F780_0x56f780");
#endif

    switch (ctx->pc) {
        case 0x56f790u: goto label_56f790;
        case 0x56f7c4u: goto label_56f7c4;
        case 0x56f7d0u: goto label_56f7d0;
        case 0x56f7d8u: goto label_56f7d8;
        case 0x56f7e0u: goto label_56f7e0;
        default: break;
    }

    ctx->pc = 0x56f780u;

    // 0x56f780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x56f780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x56f784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56f784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56f788: 0xc151454  jal         func_545150
    ctx->pc = 0x56F788u;
    SET_GPR_U32(ctx, 31, 0x56F790u);
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x56F788u, 0x56F790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F790u;
label_56f790:
    // 0x56f790: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56f790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f794: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x56f794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x56f798: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x56f798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x56f79c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x56f79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x56f7a0: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x56F7A0u;
    {
        const bool branch_taken_0x56f7a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x56F7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F7A0u;
        // 0x56f7a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f7a0) {
            ctx->pc = 0x56F7E4u;
            goto label_56f7e4;
        }
    }
    ctx->pc = 0x56F7A8u;
    // 0x56f7a8: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56f7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f7ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x56f7acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f7b0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x56f7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56f7b4: 0x9462025a  lhu         $v0, 0x25A($v1)
    ctx->pc = 0x56f7b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 602)));
    // 0x56f7b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x56f7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x56f7bc: 0xc140c56  jal         func_503158
    ctx->pc = 0x56F7BCu;
    SET_GPR_U32(ctx, 31, 0x56F7C4u);
    ctx->pc = 0x56F7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F7BCu;
    // 0x56f7c0: 0xa462025a  sh          $v0, 0x25A($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 602), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503158u, 0x56F7BCu, 0x56F7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F7C4u;
label_56f7c4:
    // 0x56f7c4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x56f7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x56f7c8: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x56F7C8u;
    SET_GPR_U32(ctx, 31, 0x56F7D0u);
    ctx->pc = 0x56F7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F7C8u;
    // 0x56f7cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x56F7C8u, 0x56F7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F7D0u;
label_56f7d0:
    // 0x56f7d0: 0xc15a0ca  jal         func_568328
    ctx->pc = 0x56F7D0u;
    SET_GPR_U32(ctx, 31, 0x56F7D8u);
    ctx->pc = 0x568328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568328u, 0x56F7D0u, 0x56F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F7D8u;
label_56f7d8:
    // 0x56f7d8: 0xc15bef8  jal         func_56FBE0
    ctx->pc = 0x56F7D8u;
    SET_GPR_U32(ctx, 31, 0x56F7E0u);
    ctx->pc = 0x56FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56FBE0u, 0x56F7D8u, 0x56F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F7E0u;
label_56f7e0:
    // 0x56f7e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56f7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_56f7e4:
    // 0x56f7e4: 0x3e00008  jr          $ra
    ctx->pc = 0x56F7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F7E4u;
        // 0x56f7e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56F7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56F7ECu;
    // 0x56f7ec: 0x0  nop
    ctx->pc = 0x56f7ecu;
    // NOP
}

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

// Function: sub_003314C0
// Address: 0x3314c0 - 0x331520
void sub_003314C0_0x3314c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003314C0_0x3314c0");
#endif

    switch (ctx->pc) {
        case 0x3314c0u: goto label_3314c0;
        case 0x3314c4u: goto label_3314c4;
        case 0x3314c8u: goto label_3314c8;
        case 0x3314ccu: goto label_3314cc;
        case 0x3314d0u: goto label_3314d0;
        case 0x3314d4u: goto label_3314d4;
        case 0x3314d8u: goto label_3314d8;
        case 0x3314dcu: goto label_3314dc;
        case 0x3314e0u: goto label_3314e0;
        case 0x3314e4u: goto label_3314e4;
        case 0x3314e8u: goto label_3314e8;
        case 0x3314ecu: goto label_3314ec;
        case 0x3314f0u: goto label_3314f0;
        case 0x3314f4u: goto label_3314f4;
        case 0x3314f8u: goto label_3314f8;
        case 0x3314fcu: goto label_3314fc;
        case 0x331500u: goto label_331500;
        case 0x331504u: goto label_331504;
        case 0x331508u: goto label_331508;
        case 0x33150cu: goto label_33150c;
        case 0x331510u: goto label_331510;
        case 0x331514u: goto label_331514;
        case 0x331518u: goto label_331518;
        case 0x33151cu: goto label_33151c;
        default: break;
    }

    ctx->pc = 0x3314c0u;

label_3314c0:
    // 0x3314c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3314c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3314c4:
    // 0x3314c4: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x3314c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_3314c8:
    // 0x3314c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3314c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3314cc:
    // 0x3314cc: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x3314ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
label_3314d0:
    // 0x3314d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3314d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3314d4:
    // 0x3314d4: 0x248449e8  addiu       $a0, $a0, 0x49E8
    ctx->pc = 0x3314d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18920));
label_3314d8:
    // 0x3314d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3314d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3314dc:
    // 0x3314dc: 0xc1eb55c  jal         func_7AD570
label_3314e0:
    if (ctx->pc == 0x3314E0u) {
        ctx->pc = 0x3314E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3314DCu;
        // 0x3314e0: 0x24064000  addiu       $a2, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3314E4u;
        goto label_3314e4;
    }
    ctx->pc = 0x3314DCu;
    SET_GPR_U32(ctx, 31, 0x3314E4u);
    ctx->pc = 0x3314E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3314DCu;
    // 0x3314e0: 0x24064000  addiu       $a2, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3314DCu, 0x3314E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3314E4u;
label_3314e4:
    // 0x3314e4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x3314e4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_3314e8:
    // 0x3314e8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x3314e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_3314ec:
    // 0x3314ec: 0x8e23337c  lw          $v1, 0x337C($s1)
    ctx->pc = 0x3314ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13180)));
label_3314f0:
    // 0x3314f0: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x3314f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3314f4:
    // 0x3314f4: 0x10700004  beq         $v1, $s0, . + 4 + (0x4 << 2)
label_3314f8:
    if (ctx->pc == 0x3314F8u) {
        ctx->pc = 0x3314F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3314F4u;
        // 0x3314f8: 0x244213d0  addiu       $v0, $v0, 0x13D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3314FCu;
        goto label_3314fc;
    }
    ctx->pc = 0x3314F4u;
    {
        const bool branch_taken_0x3314f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x3314F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3314F4u;
        // 0x3314f8: 0x244213d0  addiu       $v0, $v0, 0x13D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3314f4) {
            ctx->pc = 0x331508u;
            goto label_331508;
        }
    }
    ctx->pc = 0x3314FCu;
label_3314fc:
    // 0x3314fc: 0x40f809  jalr        $v0
label_331500:
    if (ctx->pc == 0x331500u) {
        ctx->pc = 0x331500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3314FCu;
        // 0x331500: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331504u;
        goto label_331504;
    }
    ctx->pc = 0x3314FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x331504u);
        ctx->pc = 0x331500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3314FCu;
        // 0x331500: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3314FCu, 0x331504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x331504u;
label_331504:
    // 0x331504: 0xae30337c  sw          $s0, 0x337C($s1)
    ctx->pc = 0x331504u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 13180), GPR_U32(ctx, 16));
label_331508:
    // 0x331508: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x331508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33150c:
    // 0x33150c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33150cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_331510:
    // 0x331510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x331510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_331514:
    // 0x331514: 0x3e00008  jr          $ra
label_331518:
    if (ctx->pc == 0x331518u) {
        ctx->pc = 0x331518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331514u;
        // 0x331518: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33151Cu;
        goto label_33151c;
    }
    ctx->pc = 0x331514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x331518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331514u;
        // 0x331518: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33151Cu;
label_33151c:
    // 0x33151c: 0x0  nop
    ctx->pc = 0x33151cu;
    // NOP
}

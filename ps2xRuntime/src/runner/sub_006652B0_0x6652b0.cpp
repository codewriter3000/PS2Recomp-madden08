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

// Function: sub_006652B0
// Address: 0x6652b0 - 0x665320
void sub_006652B0_0x6652b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006652B0_0x6652b0");
#endif

    switch (ctx->pc) {
        case 0x6652ccu: goto label_6652cc;
        default: break;
    }

    ctx->pc = 0x6652b0u;

    // 0x6652b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6652b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6652b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6652b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6652b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6652b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6652bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6652bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6652c0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6652c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6652c4: 0xc19939a  jal         func_664E68
    ctx->pc = 0x6652C4u;
    SET_GPR_U32(ctx, 31, 0x6652CCu);
    ctx->pc = 0x6652C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6652C4u;
    // 0x6652c8: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x6652C4u, 0x6652CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6652CCu;
label_6652cc:
    // 0x6652cc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6652CCu;
    {
        const bool branch_taken_0x6652cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6652D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6652CCu;
        // 0x6652d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6652cc) {
            ctx->pc = 0x66530Cu;
            goto label_66530c;
        }
    }
    ctx->pc = 0x6652D4u;
    // 0x6652d4: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x6652d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6652d8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6652d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6652dc: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x6652dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x6652e0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x6652e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6652e4: 0x24631c60  addiu       $v1, $v1, 0x1C60
    ctx->pc = 0x6652e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7264));
    // 0x6652e8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x6652e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6652ec: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x6652ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x6652f0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6652f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6652f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6652F4u;
    {
        const bool branch_taken_0x6652f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6652F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6652F4u;
        // 0x6652f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6652f4) {
            ctx->pc = 0x66530Cu;
            goto label_66530c;
        }
    }
    ctx->pc = 0x6652FCu;
    // 0x6652fc: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x6652fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x665300: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x665300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x665304: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x665304u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x665308: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x665308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66530c:
    // 0x66530c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66530cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x665310: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x665310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x665314: 0x3e00008  jr          $ra
    ctx->pc = 0x665314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x665318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665314u;
        // 0x665318: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x665314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66531Cu;
    // 0x66531c: 0x0  nop
    ctx->pc = 0x66531cu;
    // NOP
}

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

// Function: sub_002B74A0
// Address: 0x2b74a0 - 0x2b7528
void sub_002B74A0_0x2b74a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B74A0_0x2b74a0");
#endif

    switch (ctx->pc) {
        case 0x2b74c8u: goto label_2b74c8;
        case 0x2b74ecu: goto label_2b74ec;
        case 0x2b74fcu: goto label_2b74fc;
        case 0x2b7514u: goto label_2b7514;
        default: break;
    }

    ctx->pc = 0x2b74a0u;

    // 0x2b74a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b74a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b74a4: 0x8f870330  lw          $a3, 0x330($gp)
    ctx->pc = 0x2b74a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 816)));
    // 0x2b74a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b74a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b74ac: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b74acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b74b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b74b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b74b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b74b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b74b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b74b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b74bc: 0x24a532f0  addiu       $a1, $a1, 0x32F0
    ctx->pc = 0x2b74bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13040));
    // 0x2b74c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B74C0u;
    SET_GPR_U32(ctx, 31, 0x2B74C8u);
    ctx->pc = 0x2B74C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B74C0u;
    // 0x2b74c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B74C0u, 0x2B74C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B74C8u;
label_2b74c8:
    // 0x2b74c8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b74c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2b74cc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b74ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b74d0: 0x246363a8  addiu       $v1, $v1, 0x63A8
    ctx->pc = 0x2b74d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25512));
    // 0x2b74d4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2b74d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2b74d8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2b74d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b74dc: 0xa4700004  sh          $s0, 0x4($v1)
    ctx->pc = 0x2b74dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x8863ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8863ACu, _value); } while (0);
    // 0x2b74e0: 0x24a53298  addiu       $a1, $a1, 0x3298
    ctx->pc = 0x2b74e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12952));
    // 0x2b74e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B74E4u;
    SET_GPR_U32(ctx, 31, 0x2B74ECu);
    ctx->pc = 0x2B74E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B74E4u;
    // 0x2b74e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B74E4u, 0x2B74ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B74ECu;
label_2b74ec:
    // 0x2b74ec: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2b74ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b74f0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2b74f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b74f4: 0xc07ef80  jal         func_1FBE00
    ctx->pc = 0x2B74F4u;
    SET_GPR_U32(ctx, 31, 0x2B74FCu);
    ctx->pc = 0x2B74F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B74F4u;
    // 0x2b74f8: 0x8f840330  lw          $a0, 0x330($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBE00u, 0x2B74F4u, 0x2B74FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B74FCu;
label_2b74fc:
    // 0x2b74fc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b74fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7500: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2b7500u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7504: 0x24a53530  addiu       $a1, $a1, 0x3530
    ctx->pc = 0x2b7504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13616));
    // 0x2b7508: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b750c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B750Cu;
    SET_GPR_U32(ctx, 31, 0x2B7514u);
    ctx->pc = 0x2B7510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B750Cu;
    // 0x2b7510: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B750Cu, 0x2B7514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7514u;
label_2b7514:
    // 0x2b7514: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b7514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b7518: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b7518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b751c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B751Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B751Cu;
        // 0x2b7520: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B751Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7524u;
    // 0x2b7524: 0x0  nop
    ctx->pc = 0x2b7524u;
    // NOP
}

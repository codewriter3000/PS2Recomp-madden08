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

// Function: sub_002375A8
// Address: 0x2375a8 - 0x237610
void sub_002375A8_0x2375a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002375A8_0x2375a8");
#endif

    switch (ctx->pc) {
        case 0x2375d4u: goto label_2375d4;
        case 0x2375dcu: goto label_2375dc;
        case 0x2375e4u: goto label_2375e4;
        case 0x2375f4u: goto label_2375f4;
        default: break;
    }

    ctx->pc = 0x2375a8u;

    // 0x2375a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2375a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2375ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2375acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2375b0: 0x48600  sll         $s0, $a0, 24
    ctx->pc = 0x2375b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x2375b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2375b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2375b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2375b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2375bc: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x2375bcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x2375c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2375c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2375c4: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x2375c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2375c8: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x2375c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x2375cc: 0xc08d31e  jal         func_234C78
    ctx->pc = 0x2375CCu;
    SET_GPR_U32(ctx, 31, 0x2375D4u);
    ctx->pc = 0x2375D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2375CCu;
    // 0x2375d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C78u, 0x2375CCu, 0x2375D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2375D4u;
label_2375d4:
    // 0x2375d4: 0xc08d32e  jal         func_234CB8
    ctx->pc = 0x2375D4u;
    SET_GPR_U32(ctx, 31, 0x2375DCu);
    ctx->pc = 0x2375D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2375D4u;
    // 0x2375d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CB8u, 0x2375D4u, 0x2375DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2375DCu;
label_2375dc:
    // 0x2375dc: 0xc08d340  jal         func_234D00
    ctx->pc = 0x2375DCu;
    SET_GPR_U32(ctx, 31, 0x2375E4u);
    ctx->pc = 0x2375E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2375DCu;
    // 0x2375e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D00u, 0x2375DCu, 0x2375E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2375E4u;
label_2375e4:
    // 0x2375e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2375e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2375e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2375e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2375ec: 0xc08de18  jal         func_237860
    ctx->pc = 0x2375ECu;
    SET_GPR_U32(ctx, 31, 0x2375F4u);
    ctx->pc = 0x2375F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2375ECu;
    // 0x2375f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237860u, 0x2375ECu, 0x2375F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2375F4u;
label_2375f4:
    // 0x2375f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2375f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2375f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2375f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2375fc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2375fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237604: 0x3e00008  jr          $ra
    ctx->pc = 0x237604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237604u;
        // 0x237608: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23760Cu;
    // 0x23760c: 0x0  nop
    ctx->pc = 0x23760cu;
    // NOP
}

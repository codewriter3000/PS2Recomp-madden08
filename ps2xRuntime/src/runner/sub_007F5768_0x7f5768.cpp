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

// Function: sub_007F5768
// Address: 0x7f5768 - 0x7f57c0
void sub_007F5768_0x7f5768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F5768_0x7f5768");
#endif

    switch (ctx->pc) {
        case 0x7f5780u: goto label_7f5780;
        case 0x7f578cu: goto label_7f578c;
        case 0x7f5798u: goto label_7f5798;
        case 0x7f57a8u: goto label_7f57a8;
        default: break;
    }

    ctx->pc = 0x7f5768u;

    // 0x7f5768: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f5768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f576c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f576cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f5770: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f5770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f5774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f5774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f5778: 0xc1fd4b8  jal         func_7F52E0
    ctx->pc = 0x7F5778u;
    SET_GPR_U32(ctx, 31, 0x7F5780u);
    ctx->pc = 0x7F577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5778u;
    // 0x7f577c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52E0u, 0x7F5778u, 0x7F5780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5780u;
label_7f5780:
    // 0x7f5780: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f5780u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5784: 0xc1fd4e6  jal         func_7F5398
    ctx->pc = 0x7F5784u;
    SET_GPR_U32(ctx, 31, 0x7F578Cu);
    ctx->pc = 0x7F5788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5784u;
    // 0x7f5788: 0x9624000c  lhu         $a0, 0xC($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5398u, 0x7F5784u, 0x7F578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F578Cu;
label_7f578c:
    // 0x7f578c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f578cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5790: 0xc1fd90c  jal         func_7F6430
    ctx->pc = 0x7F5790u;
    SET_GPR_U32(ctx, 31, 0x7F5798u);
    ctx->pc = 0x7F5794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5790u;
    // 0x7f5794: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6430u, 0x7F5790u, 0x7F5798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5798u;
label_7f5798:
    // 0x7f5798: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x7f5798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f579c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f579cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f57a0: 0xc1fd4e0  jal         func_7F5380
    ctx->pc = 0x7F57A0u;
    SET_GPR_U32(ctx, 31, 0x7F57A8u);
    ctx->pc = 0x7F57A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F57A0u;
    // 0x7f57a4: 0xa2220008  sb          $v0, 0x8($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5380u, 0x7F57A0u, 0x7F57A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F57A8u;
label_7f57a8:
    // 0x7f57a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f57a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f57ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f57acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f57b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f57b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f57b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7F57B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F57B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F57B4u;
        // 0x7f57b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F57B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F57BCu;
    // 0x7f57bc: 0x0  nop
    ctx->pc = 0x7f57bcu;
    // NOP
}

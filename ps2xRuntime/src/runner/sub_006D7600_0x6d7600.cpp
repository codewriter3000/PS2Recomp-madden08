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

// Function: sub_006D7600
// Address: 0x6d7600 - 0x6d7668
void sub_006D7600_0x6d7600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D7600_0x6d7600");
#endif

    switch (ctx->pc) {
        case 0x6d761cu: goto label_6d761c;
        case 0x6d7628u: goto label_6d7628;
        case 0x6d7630u: goto label_6d7630;
        case 0x6d7648u: goto label_6d7648;
        default: break;
    }

    ctx->pc = 0x6d7600u;

    // 0x6d7600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d7600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d7604: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d7604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d7608: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d7608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d760c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d760cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d7610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d7614: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D7614u;
    SET_GPR_U32(ctx, 31, 0x6D761Cu);
    ctx->pc = 0x6D7618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7614u;
    // 0x6d7618: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D7614u, 0x6D761Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D761Cu;
label_6d761c:
    // 0x6d761c: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d761cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d7620: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D7620u;
    SET_GPR_U32(ctx, 31, 0x6D7628u);
    ctx->pc = 0x6D7624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7620u;
    // 0x6d7624: 0x2610aa70  addiu       $s0, $s0, -0x5590 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D7620u, 0x6D7628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7628u;
label_6d7628:
    // 0x6d7628: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D7628u;
    SET_GPR_U32(ctx, 31, 0x6D7630u);
    ctx->pc = 0x6D762Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7628u;
    // 0x6d762c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D7628u, 0x6D7630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7630u;
label_6d7630:
    // 0x6d7630: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d7630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7634: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6d7634u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7638: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d7638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d763c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d763cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7640u;
    SET_GPR_U32(ctx, 31, 0x6D7648u);
    ctx->pc = 0x6D7644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7640u;
    // 0x6d7644: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7640u, 0x6D7648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7648u;
label_6d7648:
    // 0x6d7648: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6d7648u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d764c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d764cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d7650: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d7650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d7654: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6d7654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6d7658: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d7658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d765c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D765Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D7660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D765Cu;
        // 0x6d7660: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D765Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D7664u;
    // 0x6d7664: 0x0  nop
    ctx->pc = 0x6d7664u;
    // NOP
}

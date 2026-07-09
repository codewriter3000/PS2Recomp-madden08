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

// Function: sub_002B0570
// Address: 0x2b0570 - 0x2b0600
void sub_002B0570_0x2b0570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0570_0x2b0570");
#endif

    switch (ctx->pc) {
        case 0x2b05a4u: goto label_2b05a4;
        case 0x2b05acu: goto label_2b05ac;
        case 0x2b05c0u: goto label_2b05c0;
        case 0x2b05d0u: goto label_2b05d0;
        case 0x2b05e4u: goto label_2b05e4;
        default: break;
    }

    ctx->pc = 0x2b0570u;

    // 0x2b0570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b0570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b0574: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2b0574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b0578: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b0578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b057c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b057cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b0580: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b0580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0584: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2b0584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2b0588: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b0588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b058c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b058cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b0590: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b0590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0594: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B0594u;
    {
        const bool branch_taken_0x2b0594 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B0598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0594u;
        // 0x2b0598: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0594) {
            ctx->pc = 0x2B05C8u;
            goto label_2b05c8;
        }
    }
    ctx->pc = 0x2B059Cu;
    // 0x2b059c: 0xc0abfea  jal         func_2AFFA8
    ctx->pc = 0x2B059Cu;
    SET_GPR_U32(ctx, 31, 0x2B05A4u);
    ctx->pc = 0x2B05A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B059Cu;
    // 0x2b05a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFFA8u, 0x2B059Cu, 0x2B05A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B05A4u;
label_2b05a4:
    // 0x2b05a4: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x2B05A4u;
    SET_GPR_U32(ctx, 31, 0x2B05ACu);
    ctx->pc = 0x2B05A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B05A4u;
    // 0x2b05a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x2B05A4u, 0x2B05ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B05ACu;
label_2b05ac:
    // 0x2b05ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b05acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b05b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b05b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b05b4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b05b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b05b8: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B05B8u;
    SET_GPR_U32(ctx, 31, 0x2B05C0u);
    ctx->pc = 0x2B05BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B05B8u;
    // 0x2b05bc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B05B8u, 0x2B05C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B05C0u;
label_2b05c0:
    // 0x2b05c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B05C0u;
    {
        const bool branch_taken_0x2b05c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B05C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B05C0u;
        // 0x2b05c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b05c0) {
            ctx->pc = 0x2B05E8u;
            goto label_2b05e8;
        }
    }
    ctx->pc = 0x2B05C8u;
label_2b05c8:
    // 0x2b05c8: 0xc0abf6c  jal         func_2AFDB0
    ctx->pc = 0x2B05C8u;
    SET_GPR_U32(ctx, 31, 0x2B05D0u);
    ctx->pc = 0x2AFDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFDB0u, 0x2B05C8u, 0x2B05D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B05D0u;
label_2b05d0:
    // 0x2b05d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b05d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b05d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b05d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b05d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b05d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b05dc: 0xc0ac0d0  jal         func_2B0340
    ctx->pc = 0x2B05DCu;
    SET_GPR_U32(ctx, 31, 0x2B05E4u);
    ctx->pc = 0x2B05E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B05DCu;
    // 0x2b05e0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0340u, 0x2B05DCu, 0x2B05E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B05E4u;
label_2b05e4:
    // 0x2b05e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b05e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2b05e8:
    // 0x2b05e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b05e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b05ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2b05ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b05f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b05f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b05f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B05F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B05F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B05F4u;
        // 0x2b05f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B05F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B05FCu;
    // 0x2b05fc: 0x0  nop
    ctx->pc = 0x2b05fcu;
    // NOP
}

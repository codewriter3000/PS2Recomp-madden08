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

// Function: FUN_003c0870
// Address: 0x3c0870 - 0x3c08f0
void FUN_003c0870_0x3c0870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0870_0x3c0870");
#endif

    switch (ctx->pc) {
        case 0x3c0870u: goto label_3c0870;
        case 0x3c0874u: goto label_3c0874;
        case 0x3c0878u: goto label_3c0878;
        case 0x3c087cu: goto label_3c087c;
        case 0x3c0880u: goto label_3c0880;
        case 0x3c0884u: goto label_3c0884;
        case 0x3c0888u: goto label_3c0888;
        case 0x3c088cu: goto label_3c088c;
        case 0x3c0890u: goto label_3c0890;
        case 0x3c0894u: goto label_3c0894;
        case 0x3c0898u: goto label_3c0898;
        case 0x3c089cu: goto label_3c089c;
        case 0x3c08a0u: goto label_3c08a0;
        case 0x3c08a4u: goto label_3c08a4;
        case 0x3c08a8u: goto label_3c08a8;
        case 0x3c08acu: goto label_3c08ac;
        case 0x3c08b0u: goto label_3c08b0;
        case 0x3c08b4u: goto label_3c08b4;
        case 0x3c08b8u: goto label_3c08b8;
        case 0x3c08bcu: goto label_3c08bc;
        case 0x3c08c0u: goto label_3c08c0;
        case 0x3c08c4u: goto label_3c08c4;
        case 0x3c08c8u: goto label_3c08c8;
        case 0x3c08ccu: goto label_3c08cc;
        case 0x3c08d0u: goto label_3c08d0;
        case 0x3c08d4u: goto label_3c08d4;
        case 0x3c08d8u: goto label_3c08d8;
        case 0x3c08dcu: goto label_3c08dc;
        case 0x3c08e0u: goto label_3c08e0;
        case 0x3c08e4u: goto label_3c08e4;
        case 0x3c08e8u: goto label_3c08e8;
        case 0x3c08ecu: goto label_3c08ec;
        default: break;
    }

    ctx->pc = 0x3c0870u;

label_3c0870:
    // 0x3c0870: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c0870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c0874:
    // 0x3c0874: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c0874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3c0878:
    // 0x3c0878: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c0878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c087c:
    // 0x3c087c: 0x3c030019  lui         $v1, 0x19
    ctx->pc = 0x3c087cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
label_3c0880:
    // 0x3c0880: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c0880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c0884:
    // 0x3c0884: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c0884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c0888:
    // 0x3c0888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c088c:
    // 0x3c088c: 0x24639950  addiu       $v1, $v1, -0x66B0
    ctx->pc = 0x3c088cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941008));
label_3c0890:
    // 0x3c0890: 0x24429940  addiu       $v0, $v0, -0x66C0
    ctx->pc = 0x3c0890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940992));
label_3c0894:
    // 0x3c0894: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3c0894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c0898:
    // 0x3c0898: 0xae230030  sw          $v1, 0x30($s1)
    ctx->pc = 0x3c0898u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 3));
label_3c089c:
    // 0x3c089c: 0xc0f02a6  jal         func_3C0A98
label_3c08a0:
    if (ctx->pc == 0x3C08A0u) {
        ctx->pc = 0x3C08A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C089Cu;
        // 0x3c08a0: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C08A4u;
        goto label_3c08a4;
    }
    ctx->pc = 0x3C089Cu;
    SET_GPR_U32(ctx, 31, 0x3C08A4u);
    ctx->pc = 0x3C08A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C089Cu;
    // 0x3c08a0: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A98u, 0x3C089Cu, 0x3C08A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C08A4u;
label_3c08a4:
    // 0x3c08a4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c08a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c08a8:
    // 0x3c08a8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3c08a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c08ac:
    // 0x3c08ac: 0x2628001c  addiu       $t0, $s1, 0x1C
    ctx->pc = 0x3c08acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_3c08b0:
    // 0x3c08b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c08b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c08b4:
    // 0x3c08b4: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x3c08b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_3c08b8:
    // 0x3c08b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c08b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c08bc:
    // 0x3c08bc: 0x8c690074  lw          $t1, 0x74($v1)
    ctx->pc = 0x3c08bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_3c08c0:
    // 0x3c08c0: 0x120f809  jalr        $t1
label_3c08c4:
    if (ctx->pc == 0x3C08C4u) {
        ctx->pc = 0x3C08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C08C0u;
        // 0x3c08c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C08C8u;
        goto label_3c08c8;
    }
    ctx->pc = 0x3C08C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x3C08C8u);
        ctx->pc = 0x3C08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C08C0u;
        // 0x3c08c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C08C0u, 0x3C08C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C08C8u;
label_3c08c8:
    // 0x3c08c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c08c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c08cc:
    // 0x3c08cc: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c08ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c08d0:
    // 0x3c08d0: 0xc115d5a  jal         func_457568
label_3c08d4:
    if (ctx->pc == 0x3C08D4u) {
        ctx->pc = 0x3C08D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C08D0u;
        // 0x3c08d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C08D8u;
        goto label_3c08d8;
    }
    ctx->pc = 0x3C08D0u;
    SET_GPR_U32(ctx, 31, 0x3C08D8u);
    ctx->pc = 0x3C08D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C08D0u;
    // 0x3c08d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C08D0u, 0x3C08D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C08D8u;
label_3c08d8:
    // 0x3c08d8: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x3c08d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_3c08dc:
    // 0x3c08dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c08dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c08e0:
    // 0x3c08e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c08e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c08e4:
    // 0x3c08e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c08e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c08e8:
    // 0x3c08e8: 0x3e00008  jr          $ra
label_3c08ec:
    if (ctx->pc == 0x3C08ECu) {
        ctx->pc = 0x3C08ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C08E8u;
        // 0x3c08ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C08F0u;
        goto label_fallthrough_0x3c08e8;
    }
    ctx->pc = 0x3C08E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C08ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C08E8u;
        // 0x3c08ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C08E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c08e8:
    ctx->pc = 0x3C08F0u;
}

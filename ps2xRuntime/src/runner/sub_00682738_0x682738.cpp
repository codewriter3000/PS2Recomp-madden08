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

// Function: sub_00682738
// Address: 0x682738 - 0x682818
void sub_00682738_0x682738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682738_0x682738");
#endif

    switch (ctx->pc) {
        case 0x682774u: goto label_682774;
        case 0x68278cu: goto label_68278c;
        case 0x682798u: goto label_682798;
        case 0x6827a0u: goto label_6827a0;
        case 0x6827a8u: goto label_6827a8;
        case 0x6827b4u: goto label_6827b4;
        case 0x6827d8u: goto label_6827d8;
        case 0x6827e0u: goto label_6827e0;
        case 0x6827f0u: goto label_6827f0;
        default: break;
    }

    ctx->pc = 0x682738u;

    // 0x682738: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x682738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x68273c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x68273cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x682740: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x682740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x682744: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x682744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682748: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x682748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x68274c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x68274cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682750: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x682750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x682754: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x682754u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682758: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x682758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x68275c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x68275cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682760: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x682760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x682764: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x682764u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x682768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68276c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x68276Cu;
    SET_GPR_U32(ctx, 31, 0x682774u);
    ctx->pc = 0x682770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68276Cu;
    // 0x682770: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x68276Cu, 0x682774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682774u;
label_682774:
    // 0x682774: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x682774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x682778: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x682778u;
    {
        const bool branch_taken_0x682778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682778u;
        // 0x68277c: 0x3c040085  lui         $a0, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682778) {
            ctx->pc = 0x6827E8u;
            goto label_6827e8;
        }
    }
    ctx->pc = 0x682780u;
    // 0x682780: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x682780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x682784: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x682784u;
    SET_GPR_U32(ctx, 31, 0x68278Cu);
    ctx->pc = 0x682788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682784u;
    // 0x682788: 0x24842058  addiu       $a0, $a0, 0x2058 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x682784u, 0x68278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68278Cu;
label_68278c:
    // 0x68278c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x68278cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682790: 0xc169544  jal         func_5A5510
    ctx->pc = 0x682790u;
    SET_GPR_U32(ctx, 31, 0x682798u);
    ctx->pc = 0x682794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682790u;
    // 0x682794: 0xaf82a658  sw          $v0, -0x59A8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944344), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5510u, 0x682790u, 0x682798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682798u;
label_682798:
    // 0x682798: 0xc1694fc  jal         func_5A53F0
    ctx->pc = 0x682798u;
    SET_GPR_U32(ctx, 31, 0x6827A0u);
    ctx->pc = 0x68279Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682798u;
    // 0x68279c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A53F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A53F0u, 0x682798u, 0x6827A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6827A0u;
label_6827a0:
    // 0x6827a0: 0xc169558  jal         func_5A5560
    ctx->pc = 0x6827A0u;
    SET_GPR_U32(ctx, 31, 0x6827A8u);
    ctx->pc = 0x5A5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5560u, 0x6827A0u, 0x6827A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6827A8u;
label_6827a8:
    // 0x6827a8: 0x2785a650  addiu       $a1, $gp, -0x59B0
    ctx->pc = 0x6827a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944336));
    // 0x6827ac: 0xc12e09a  jal         func_4B8268
    ctx->pc = 0x6827ACu;
    SET_GPR_U32(ctx, 31, 0x6827B4u);
    ctx->pc = 0x6827B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6827ACu;
    // 0x6827b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8268u, 0x6827ACu, 0x6827B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6827B4u;
label_6827b4:
    // 0x6827b4: 0x8f84a658  lw          $a0, -0x59A8($gp)
    ctx->pc = 0x6827b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944344)));
    // 0x6827b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6827b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6827bc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6827bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6827c0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6827c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6827c4: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x6827c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6827c8: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x6827c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6827cc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x6827ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6827d0: 0xc16a2ce  jal         func_5A8B38
    ctx->pc = 0x6827D0u;
    SET_GPR_U32(ctx, 31, 0x6827D8u);
    ctx->pc = 0x6827D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6827D0u;
    // 0x6827d4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8B38u, 0x6827D0u, 0x6827D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6827D8u;
label_6827d8:
    // 0x6827d8: 0xc1a09cc  jal         func_682730
    ctx->pc = 0x6827D8u;
    SET_GPR_U32(ctx, 31, 0x6827E0u);
    ctx->pc = 0x6827DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6827D8u;
    // 0x6827dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682730u, 0x6827D8u, 0x6827E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6827E0u;
label_6827e0:
    // 0x6827e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6827E0u;
    {
        const bool branch_taken_0x6827e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6827E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6827E0u;
        // 0x6827e4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6827e0) {
            ctx->pc = 0x6827F4u;
            goto label_6827f4;
        }
    }
    ctx->pc = 0x6827E8u;
label_6827e8:
    // 0x6827e8: 0xc1a09cc  jal         func_682730
    ctx->pc = 0x6827E8u;
    SET_GPR_U32(ctx, 31, 0x6827F0u);
    ctx->pc = 0x6827ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6827E8u;
    // 0x6827ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682730u, 0x6827E8u, 0x6827F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6827F0u;
label_6827f0:
    // 0x6827f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6827f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6827f4:
    // 0x6827f4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6827f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6827f8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6827f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6827fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6827fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x682800: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x682800u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x682804: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x682804u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x682808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x682808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68280c: 0x3e00008  jr          $ra
    ctx->pc = 0x68280Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68280Cu;
        // 0x682810: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68280Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682814u;
    // 0x682814: 0x0  nop
    ctx->pc = 0x682814u;
    // NOP
}

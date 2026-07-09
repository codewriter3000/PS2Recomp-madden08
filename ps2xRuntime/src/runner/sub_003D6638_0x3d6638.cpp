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

// Function: sub_003D6638
// Address: 0x3d6638 - 0x3d6718
void sub_003D6638_0x3d6638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D6638_0x3d6638");
#endif

    switch (ctx->pc) {
        case 0x3d666cu: goto label_3d666c;
        case 0x3d6684u: goto label_3d6684;
        case 0x3d66a0u: goto label_3d66a0;
        case 0x3d66b0u: goto label_3d66b0;
        case 0x3d66b8u: goto label_3d66b8;
        case 0x3d66c0u: goto label_3d66c0;
        case 0x3d66d4u: goto label_3d66d4;
        case 0x3d66e4u: goto label_3d66e4;
        default: break;
    }

    ctx->pc = 0x3d6638u;

    // 0x3d6638: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d6638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d663c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d663cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d6640: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3d6640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3d6644: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d6644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6648: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d6648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d664c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3d664cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6650: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3d6650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3d6654: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3d6654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3d6658: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D6658u;
    {
        const bool branch_taken_0x3d6658 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6658u;
        // 0x3d665c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6658) {
            ctx->pc = 0x3D6674u;
            goto label_3d6674;
        }
    }
    ctx->pc = 0x3D6660u;
    // 0x3d6660: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d6660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6664: 0xc0f6d54  jal         func_3DB550
    ctx->pc = 0x3D6664u;
    SET_GPR_U32(ctx, 31, 0x3D666Cu);
    ctx->pc = 0x3D6668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6664u;
    // 0x3d6668: 0x260517f0  addiu       $a1, $s0, 0x17F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x3D6664u, 0x3D666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D666Cu;
label_3d666c:
    // 0x3d666c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D666Cu;
    {
        const bool branch_taken_0x3d666c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D666Cu;
        // 0x3d6670: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d666c) {
            ctx->pc = 0x3D667Cu;
            goto label_3d667c;
        }
    }
    ctx->pc = 0x3D6674u;
label_3d6674:
    // 0x3d6674: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x3D6674u;
    {
        const bool branch_taken_0x3d6674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6674u;
        // 0x3d6678: 0x260217e8  addiu       $v0, $s0, 0x17E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 6120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6674) {
            ctx->pc = 0x3D66F4u;
            goto label_3d66f4;
        }
    }
    ctx->pc = 0x3D667Cu;
label_3d667c:
    // 0x3d667c: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D667Cu;
    SET_GPR_U32(ctx, 31, 0x3D6684u);
    ctx->pc = 0x3D6680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D667Cu;
    // 0x3d6680: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D667Cu, 0x3D6684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6684u;
label_3d6684:
    // 0x3d6684: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d6684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6688: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D6688u;
    {
        const bool branch_taken_0x3d6688 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6688u;
        // 0x3d668c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6688) {
            ctx->pc = 0x3D6698u;
            goto label_3d6698;
        }
    }
    ctx->pc = 0x3D6690u;
    // 0x3d6690: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3D6690u;
    {
        const bool branch_taken_0x3d6690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6690u;
        // 0x3d6694: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6690) {
            ctx->pc = 0x3D66F4u;
            goto label_3d66f4;
        }
    }
    ctx->pc = 0x3D6698u;
label_3d6698:
    // 0x3d6698: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D6698u;
    SET_GPR_U32(ctx, 31, 0x3D66A0u);
    ctx->pc = 0x3D669Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6698u;
    // 0x3d669c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D6698u, 0x3D66A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D66A0u;
label_3d66a0:
    // 0x3d66a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3d66a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d66a4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3d66a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d66a8: 0xc0f6d22  jal         func_3DB488
    ctx->pc = 0x3D66A8u;
    SET_GPR_U32(ctx, 31, 0x3D66B0u);
    ctx->pc = 0x3D66ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D66A8u;
    // 0x3d66ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB488u, 0x3D66A8u, 0x3D66B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D66B0u;
label_3d66b0:
    // 0x3d66b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d66b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d66b4: 0x0  nop
    ctx->pc = 0x3d66b4u;
    // NOP
label_3d66b8:
    // 0x3d66b8: 0xc0f6d26  jal         func_3DB498
    ctx->pc = 0x3D66B8u;
    SET_GPR_U32(ctx, 31, 0x3D66C0u);
    ctx->pc = 0x3D66BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D66B8u;
    // 0x3d66bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB498u, 0x3D66B8u, 0x3D66C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D66C0u;
label_3d66c0:
    // 0x3d66c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d66c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d66c4: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D66C4u;
    {
        const bool branch_taken_0x3d66c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D66C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D66C4u;
        // 0x3d66c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d66c4) {
            ctx->pc = 0x3D66ECu;
            goto label_3d66ec;
        }
    }
    ctx->pc = 0x3D66CCu;
    // 0x3d66cc: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D66CCu;
    SET_GPR_U32(ctx, 31, 0x3D66D4u);
    ctx->pc = 0x3D66D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D66CCu;
    // 0x3d66d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D66CCu, 0x3D66D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D66D4u;
label_3d66d4:
    // 0x3d66d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d66d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d66d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d66d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d66dc: 0xc0f6d54  jal         func_3DB550
    ctx->pc = 0x3D66DCu;
    SET_GPR_U32(ctx, 31, 0x3D66E4u);
    ctx->pc = 0x3D66E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D66DCu;
    // 0x3d66e0: 0x26450008  addiu       $a1, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x3D66DCu, 0x3D66E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D66E4u;
label_3d66e4:
    // 0x3d66e4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x3D66E4u;
    {
        const bool branch_taken_0x3d66e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D66E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D66E4u;
        // 0x3d66e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d66e4) {
            ctx->pc = 0x3D66B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d66b8;
        }
    }
    ctx->pc = 0x3D66ECu;
label_3d66ec:
    // 0x3d66ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3d66ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d66f0: 0x250100b  movn        $v0, $s2, $s0
    ctx->pc = 0x3d66f0u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
label_3d66f4:
    // 0x3d66f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3d66f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d66f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d66f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d66fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3d66fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d6700: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3d6700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d6704: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3d6704u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d6708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d6708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d670c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D670Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D670Cu;
        // 0x3d6710: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D670Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D6714u;
    // 0x3d6714: 0x0  nop
    ctx->pc = 0x3d6714u;
    // NOP
}

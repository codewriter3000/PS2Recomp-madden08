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

// Function: FUN_004a6658
// Address: 0x4a6658 - 0x4a66e0
void FUN_004a6658_0x4a6658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6658_0x4a6658");
#endif

    switch (ctx->pc) {
        case 0x4a6694u: goto label_4a6694;
        case 0x4a66a4u: goto label_4a66a4;
        case 0x4a66b4u: goto label_4a66b4;
        case 0x4a66c4u: goto label_4a66c4;
        default: break;
    }

    ctx->pc = 0x4a6658u;

    // 0x4a6658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a6658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a665c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x4a665cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4a6660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a6660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a6664: 0x2c82000c  sltiu       $v0, $a0, 0xC
    ctx->pc = 0x4a6664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x4a6668: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4A6668u;
    {
        const bool branch_taken_0x4a6668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6668u;
        // 0x4a666c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6668) {
            ctx->pc = 0x4A66D0u;
            goto label_4a66d0;
        }
    }
    ctx->pc = 0x4A6670u;
    // 0x4a6670: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a6670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a6674: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4a6674u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4a6678: 0x2442f490  addiu       $v0, $v0, -0xB70
    ctx->pc = 0x4a6678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964368));
    // 0x4a667c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a667cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a6680: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a6680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a6684: 0x800008  jr          $a0
    ctx->pc = 0x4A6684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A668Cu: goto label_4a668c;
            case 0x4A669Cu: goto label_4a669c;
            case 0x4A66ACu: goto label_4a66ac;
            case 0x4A66BCu: goto label_4a66bc;
            case 0x4A66CCu: goto label_4a66cc;
            case 0x4A66D0u: goto label_4a66d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6684u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A668Cu;
label_4a668c:
    // 0x4a668c: 0xc1b6c30  jal         func_6DB0C0
    ctx->pc = 0x4A668Cu;
    SET_GPR_U32(ctx, 31, 0x4A6694u);
    ctx->pc = 0x4A6690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A668Cu;
    // 0x4a6690: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB0C0u, 0x4A668Cu, 0x4A6694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6694u;
label_4a6694:
    // 0x4a6694: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4A6694u;
    {
        const bool branch_taken_0x4a6694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6694u;
        // 0x4a6698: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6694) {
            ctx->pc = 0x4A66D0u;
            goto label_4a66d0;
        }
    }
    ctx->pc = 0x4A669Cu;
label_4a669c:
    // 0x4a669c: 0xc12fa9c  jal         func_4BEA70
    ctx->pc = 0x4A669Cu;
    SET_GPR_U32(ctx, 31, 0x4A66A4u);
    ctx->pc = 0x4A66A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A669Cu;
    // 0x4a66a0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEA70u, 0x4A669Cu, 0x4A66A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A66A4u;
label_4a66a4:
    // 0x4a66a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4A66A4u;
    {
        const bool branch_taken_0x4a66a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A66A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A66A4u;
        // 0x4a66a8: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a66a4) {
            ctx->pc = 0x4A66D0u;
            goto label_4a66d0;
        }
    }
    ctx->pc = 0x4A66ACu;
label_4a66ac:
    // 0x4a66ac: 0xc156de4  jal         func_55B790
    ctx->pc = 0x4A66ACu;
    SET_GPR_U32(ctx, 31, 0x4A66B4u);
    ctx->pc = 0x4A66B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A66ACu;
    // 0x4a66b0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55B790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B790u, 0x4A66ACu, 0x4A66B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A66B4u;
label_4a66b4:
    // 0x4a66b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A66B4u;
    {
        const bool branch_taken_0x4a66b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A66B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A66B4u;
        // 0x4a66b8: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a66b4) {
            ctx->pc = 0x4A66D0u;
            goto label_4a66d0;
        }
    }
    ctx->pc = 0x4A66BCu;
label_4a66bc:
    // 0x4a66bc: 0xc145ca8  jal         func_5172A0
    ctx->pc = 0x4A66BCu;
    SET_GPR_U32(ctx, 31, 0x4A66C4u);
    ctx->pc = 0x4A66C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A66BCu;
    // 0x4a66c0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5172A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5172A0u, 0x4A66BCu, 0x4A66C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A66C4u;
label_4a66c4:
    // 0x4a66c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A66C4u;
    {
        const bool branch_taken_0x4a66c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A66C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A66C4u;
        // 0x4a66c8: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a66c4) {
            ctx->pc = 0x4A66D0u;
            goto label_4a66d0;
        }
    }
    ctx->pc = 0x4A66CCu;
label_4a66cc:
    // 0x4a66cc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x4a66ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4a66d0:
    // 0x4a66d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a66d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a66d4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x4a66d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a66d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4A66D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A66DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A66D8u;
        // 0x4a66dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A66D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A66E0u;
}

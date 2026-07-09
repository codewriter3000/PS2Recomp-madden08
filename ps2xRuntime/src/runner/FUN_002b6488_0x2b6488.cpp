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

// Function: FUN_002b6488
// Address: 0x2b6488 - 0x2b6500
void FUN_002b6488_0x2b6488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b6488_0x2b6488");
#endif

    switch (ctx->pc) {
        case 0x2b64acu: goto label_2b64ac;
        case 0x2b64e4u: goto label_2b64e4;
        default: break;
    }

    ctx->pc = 0x2b6488u;

    // 0x2b6488: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b6488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b648c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b648cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2b6490: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b6490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b6494: 0x8c626388  lw          $v0, 0x6388($v1)
    ctx->pc = 0x2b6494u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886388u));
    // 0x2b6498: 0x24706388  addiu       $s0, $v1, 0x6388
    ctx->pc = 0x2b6498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 25480));
    // 0x2b649c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B649Cu;
    {
        const bool branch_taken_0x2b649c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B64A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B649Cu;
        // 0x2b64a0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b649c) {
            ctx->pc = 0x2B64ACu;
            goto label_2b64ac;
        }
    }
    ctx->pc = 0x2B64A4u;
    // 0x2b64a4: 0xc0ad94c  jal         func_2B6530
    ctx->pc = 0x2B64A4u;
    SET_GPR_U32(ctx, 31, 0x2B64ACu);
    ctx->pc = 0x2B64A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B64A4u;
    // 0x2b64a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6530u, 0x2B64A4u, 0x2B64ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B64ACu;
label_2b64ac:
    // 0x2b64ac: 0x8f820300  lw          $v0, 0x300($gp)
    ctx->pc = 0x2b64acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 768)));
    // 0x2b64b0: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2b64b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2b64b4: 0x24633190  addiu       $v1, $v1, 0x3190
    ctx->pc = 0x2b64b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12688));
    // 0x2b64b8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b64b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b64bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b64bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b64c0: 0x8f8702f8  lw          $a3, 0x2F8($gp)
    ctx->pc = 0x2b64c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 760)));
    // 0x2b64c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b64c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b64c8: 0x8f8902fc  lw          $t1, 0x2FC($gp)
    ctx->pc = 0x2b64c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 764)));
    // 0x2b64cc: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x2b64ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b64d0: 0x24a530c8  addiu       $a1, $a1, 0x30C8
    ctx->pc = 0x2b64d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12488));
    // 0x2b64d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b64d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b64d8: 0xaf800304  sw          $zero, 0x304($gp)
    ctx->pc = 0x2b64d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 772), GPR_U32(ctx, 0));
    // 0x2b64dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B64DCu;
    SET_GPR_U32(ctx, 31, 0x2B64E4u);
    ctx->pc = 0x2B64E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B64DCu;
    // 0x2b64e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B64DCu, 0x2B64E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B64E4u;
label_2b64e4:
    // 0x2b64e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B64E4u;
    {
        const bool branch_taken_0x2b64e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B64E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B64E4u;
        // 0x2b64e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b64e4) {
            ctx->pc = 0x2B64F4u;
            goto label_2b64f4;
        }
    }
    ctx->pc = 0x2B64ECu;
    // 0x2b64ec: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2b64ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b64f0: 0xaf820304  sw          $v0, 0x304($gp)
    ctx->pc = 0x2b64f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 772), GPR_U32(ctx, 2));
label_2b64f4:
    // 0x2b64f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b64f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b64f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B64F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B64FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B64F8u;
        // 0x2b64fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B64F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6500u;
}

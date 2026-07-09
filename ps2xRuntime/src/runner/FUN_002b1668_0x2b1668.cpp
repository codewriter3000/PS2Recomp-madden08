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

// Function: FUN_002b1668
// Address: 0x2b1668 - 0x2b16e0
void FUN_002b1668_0x2b1668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b1668_0x2b1668");
#endif

    switch (ctx->pc) {
        case 0x2b16acu: goto label_2b16ac;
        case 0x2b16d4u: goto label_2b16d4;
        default: break;
    }

    ctx->pc = 0x2b1668u;

    // 0x2b1668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b1668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b166c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b166cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b1670: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B1670u;
    {
        const bool branch_taken_0x2b1670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1670u;
        // 0x2b1674: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1670) {
            ctx->pc = 0x2B168Cu;
            goto label_2b168c;
        }
    }
    ctx->pc = 0x2B1678u;
    // 0x2b1678: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2b1678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b167c: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B167Cu;
    {
        const bool branch_taken_0x2b167c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B167Cu;
        // 0x2b1680: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b167c) {
            ctx->pc = 0x2B16B4u;
            goto label_2b16b4;
        }
    }
    ctx->pc = 0x2B1684u;
    // 0x2b1684: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2B1684u;
    {
        const bool branch_taken_0x2b1684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1684) {
            ctx->pc = 0x2B16D8u;
            goto label_2b16d8;
        }
    }
    ctx->pc = 0x2B168Cu;
label_2b168c:
    // 0x2b168c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b168cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b1690: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2b1690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b1694: 0x244262d8  addiu       $v0, $v0, 0x62D8
    ctx->pc = 0x2b1694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25304));
    // 0x2b1698: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2b1698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b169c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b169cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b16a0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2b16a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b16a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B16A4u;
    SET_GPR_U32(ctx, 31, 0x2B16ACu);
    ctx->pc = 0x2B16A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B16A4u;
    // 0x2b16a8: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B16A4u, 0x2B16ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B16ACu;
label_2b16ac:
    // 0x2b16ac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B16ACu;
    {
        const bool branch_taken_0x2b16ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B16B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B16ACu;
        // 0x2b16b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b16ac) {
            ctx->pc = 0x2B16D8u;
            goto label_2b16d8;
        }
    }
    ctx->pc = 0x2B16B4u;
label_2b16b4:
    // 0x2b16b4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b16b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b16b8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2b16b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b16bc: 0x244262e8  addiu       $v0, $v0, 0x62E8
    ctx->pc = 0x2b16bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25320));
    // 0x2b16c0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2b16c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b16c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b16c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b16c8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2b16c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b16cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B16CCu;
    SET_GPR_U32(ctx, 31, 0x2B16D4u);
    ctx->pc = 0x2B16D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B16CCu;
    // 0x2b16d0: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B16CCu, 0x2B16D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B16D4u;
label_2b16d4:
    // 0x2b16d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b16d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b16d8:
    // 0x2b16d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B16D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B16DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B16D8u;
        // 0x2b16dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B16D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B16E0u;
}

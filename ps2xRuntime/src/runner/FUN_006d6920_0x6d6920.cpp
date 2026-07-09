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

// Function: FUN_006d6920
// Address: 0x6d6920 - 0x6d69e0
void FUN_006d6920_0x6d6920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d6920_0x6d6920");
#endif

    switch (ctx->pc) {
        case 0x6d6940u: goto label_6d6940;
        case 0x6d6954u: goto label_6d6954;
        case 0x6d6960u: goto label_6d6960;
        case 0x6d6970u: goto label_6d6970;
        case 0x6d6980u: goto label_6d6980;
        case 0x6d6990u: goto label_6d6990;
        case 0x6d69a8u: goto label_6d69a8;
        default: break;
    }

    ctx->pc = 0x6d6920u;

    // 0x6d6920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6d6920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6d6924: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6d6924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6d6928: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6d6928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6d692c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6d692cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6d6930: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x6d6930u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6d6934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d6934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d6938: 0xc16a7a8  jal         func_5A9EA0
    ctx->pc = 0x6D6938u;
    SET_GPR_U32(ctx, 31, 0x6D6940u);
    ctx->pc = 0x6D693Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6938u;
    // 0x6d693c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EA0u, 0x6D6938u, 0x6D6940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6940u;
label_6d6940:
    // 0x6d6940: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x6d6940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6d6944: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6D6944u;
    {
        const bool branch_taken_0x6d6944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6944u;
        // 0x6d6948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6944) {
            ctx->pc = 0x6D69B8u;
            goto label_6d69b8;
        }
    }
    ctx->pc = 0x6D694Cu;
    // 0x6d694c: 0xc16a8b8  jal         func_5AA2E0
    ctx->pc = 0x6D694Cu;
    SET_GPR_U32(ctx, 31, 0x6D6954u);
    ctx->pc = 0x6D6950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D694Cu;
    // 0x6d6950: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA2E0u, 0x6D694Cu, 0x6D6954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6954u;
label_6d6954:
    // 0x6d6954: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d6954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6958: 0xc16886a  jal         func_5A21A8
    ctx->pc = 0x6D6958u;
    SET_GPR_U32(ctx, 31, 0x6D6960u);
    ctx->pc = 0x6D695Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6958u;
    // 0x6d695c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21A8u, 0x6D6958u, 0x6D6960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6960u;
label_6d6960:
    // 0x6d6960: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6D6960u;
    {
        const bool branch_taken_0x6d6960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D6964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6960u;
        // 0x6d6964: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6960) {
            ctx->pc = 0x6D69BCu;
            goto label_6d69bc;
        }
    }
    ctx->pc = 0x6D6968u;
    // 0x6d6968: 0xc16888c  jal         func_5A2230
    ctx->pc = 0x6D6968u;
    SET_GPR_U32(ctx, 31, 0x6D6970u);
    ctx->pc = 0x6D696Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6968u;
    // 0x6d696c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2230u, 0x6D6968u, 0x6D6970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6970u;
label_6d6970:
    // 0x6d6970: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6D6970u;
    {
        const bool branch_taken_0x6d6970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D6974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6970u;
        // 0x6d6974: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6970) {
            ctx->pc = 0x6D69BCu;
            goto label_6d69bc;
        }
    }
    ctx->pc = 0x6D6978u;
    // 0x6d6978: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x6D6978u;
    SET_GPR_U32(ctx, 31, 0x6D6980u);
    ctx->pc = 0x6D697Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6978u;
    // 0x6d697c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x6D6978u, 0x6D6980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6980u;
label_6d6980:
    // 0x6d6980: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6D6980u;
    {
        const bool branch_taken_0x6d6980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6980u;
        // 0x6d6984: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6980) {
            ctx->pc = 0x6D69BCu;
            goto label_6d69bc;
        }
    }
    ctx->pc = 0x6D6988u;
    // 0x6d6988: 0xc168890  jal         func_5A2240
    ctx->pc = 0x6D6988u;
    SET_GPR_U32(ctx, 31, 0x6D6990u);
    ctx->pc = 0x6D698Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6988u;
    // 0x6d698c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2240u, 0x6D6988u, 0x6D6990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6990u;
label_6d6990:
    // 0x6d6990: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D6990u;
    {
        const bool branch_taken_0x6d6990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d6990) {
            ctx->pc = 0x6D69A0u;
            goto label_6d69a0;
        }
    }
    ctx->pc = 0x6D6998u;
    // 0x6d6998: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6D6998u;
    {
        const bool branch_taken_0x6d6998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6998u;
        // 0x6d699c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6998) {
            ctx->pc = 0x6D69BCu;
            goto label_6d69bc;
        }
    }
    ctx->pc = 0x6D69A0u;
label_6d69a0:
    // 0x6d69a0: 0xc168888  jal         func_5A2220
    ctx->pc = 0x6D69A0u;
    SET_GPR_U32(ctx, 31, 0x6D69A8u);
    ctx->pc = 0x6D69A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D69A0u;
    // 0x6d69a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2220u, 0x6D69A0u, 0x6D69A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D69A8u;
label_6d69a8:
    // 0x6d69a8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6d69a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6d69ac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6d69acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d69b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D69B0u;
    {
        const bool branch_taken_0x6d69b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D69B0u;
        // 0x6d69b4: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d69b0) {
            ctx->pc = 0x6D69BCu;
            goto label_6d69bc;
        }
    }
    ctx->pc = 0x6D69B8u;
label_6d69b8:
    // 0x6d69b8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6d69b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6d69bc:
    // 0x6d69bc: 0x8f83c160  lw          $v1, -0x3EA0($gp)
    ctx->pc = 0x6d69bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951264)));
    // 0x6d69c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6d69c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d69c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d69c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d69c8: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x6d69c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x6d69cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6d69ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d69d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d69d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d69d4: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x6d69d4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x6d69d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6D69D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D69DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D69D8u;
        // 0x6d69dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D69D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D69E0u;
}

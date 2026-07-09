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

// Function: FUN_0049fa68
// Address: 0x49fa68 - 0x49fb38
void FUN_0049fa68_0x49fa68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049fa68_0x49fa68");
#endif

    switch (ctx->pc) {
        case 0x49fa9cu: goto label_49fa9c;
        case 0x49fae8u: goto label_49fae8;
        case 0x49fb18u: goto label_49fb18;
        default: break;
    }

    ctx->pc = 0x49fa68u;

    // 0x49fa68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x49fa68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x49fa6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49fa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49fa70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x49fa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x49fa74: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x49fa74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x49fa78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49fa78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fa7c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x49fa7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x49fa80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x49fa80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fa84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49fa84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49fa88: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x49fa88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49fa8c: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x49FA8Cu;
    {
        const bool branch_taken_0x49fa8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FA8Cu;
        // 0x49fa90: 0x30b2ffff  andi        $s2, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fa8c) {
            ctx->pc = 0x49FB1Cu;
            goto label_49fb1c;
        }
    }
    ctx->pc = 0x49FA94u;
    // 0x49fa94: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x49FA94u;
    SET_GPR_U32(ctx, 31, 0x49FA9Cu);
    ctx->pc = 0x49FA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FA94u;
    // 0x49fa98: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x49FA94u, 0x49FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FA9Cu;
label_49fa9c:
    // 0x49fa9c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x49fa9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x49faa0: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x49faa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x49faa4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x49FAA4u;
    {
        const bool branch_taken_0x49faa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FAA4u;
        // 0x49faa8: 0x28620074  slti        $v0, $v1, 0x74 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)116) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49faa4) {
            ctx->pc = 0x49FAE0u;
            goto label_49fae0;
        }
    }
    ctx->pc = 0x49FAACu;
    // 0x49faac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49FAACu;
    {
        const bool branch_taken_0x49faac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FAACu;
        // 0x49fab0: 0x2402004a  addiu       $v0, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49faac) {
            ctx->pc = 0x49FAC4u;
            goto label_49fac4;
        }
    }
    ctx->pc = 0x49FAB4u;
    // 0x49fab4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x49FAB4u;
    {
        const bool branch_taken_0x49fab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49FAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FAB4u;
        // 0x49fab8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fab4) {
            ctx->pc = 0x49FAF0u;
            goto label_49faf0;
        }
    }
    ctx->pc = 0x49FABCu;
    // 0x49fabc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x49FABCu;
    {
        const bool branch_taken_0x49fabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FABCu;
        // 0x49fac0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fabc) {
            ctx->pc = 0x49FB24u;
            goto label_49fb24;
        }
    }
    ctx->pc = 0x49FAC4u;
label_49fac4:
    // 0x49fac4: 0x240200cf  addiu       $v0, $zero, 0xCF
    ctx->pc = 0x49fac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x49fac8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x49FAC8u;
    {
        const bool branch_taken_0x49fac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FAC8u;
        // 0x49facc: 0x240200dc  addiu       $v0, $zero, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fac8) {
            ctx->pc = 0x49FAF0u;
            goto label_49faf0;
        }
    }
    ctx->pc = 0x49FAD0u;
    // 0x49fad0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49FAD0u;
    {
        const bool branch_taken_0x49fad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FAD0u;
        // 0x49fad4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fad0) {
            ctx->pc = 0x49FAF0u;
            goto label_49faf0;
        }
    }
    ctx->pc = 0x49FAD8u;
    // 0x49fad8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x49FAD8u;
    {
        const bool branch_taken_0x49fad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FAD8u;
        // 0x49fadc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fad8) {
            ctx->pc = 0x49FB24u;
            goto label_49fb24;
        }
    }
    ctx->pc = 0x49FAE0u;
label_49fae0:
    // 0x49fae0: 0xc127dde  jal         func_49F778
    ctx->pc = 0x49FAE0u;
    SET_GPR_U32(ctx, 31, 0x49FAE8u);
    ctx->pc = 0x49FAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FAE0u;
    // 0x49fae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F778u, 0x49FAE0u, 0x49FAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FAE8u;
label_49fae8:
    // 0x49fae8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x49FAE8u;
    {
        const bool branch_taken_0x49fae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FAE8u;
        // 0x49faec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fae8) {
            ctx->pc = 0x49FB1Cu;
            goto label_49fb1c;
        }
    }
    ctx->pc = 0x49FAF0u;
label_49faf0:
    // 0x49faf0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x49faf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x49faf4: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x49faf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x49faf8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x49faf8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49fafc: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x49FAFCu;
    {
        const bool branch_taken_0x49fafc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x49FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FAFCu;
        // 0x49fb00: 0x2402004f  addiu       $v0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fafc) {
            ctx->pc = 0x49FB1Cu;
            goto label_49fb1c;
        }
    }
    ctx->pc = 0x49FB04u;
    // 0x49fb04: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49FB04u;
    {
        const bool branch_taken_0x49fb04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x49FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FB04u;
        // 0x49fb08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fb04) {
            ctx->pc = 0x49FB1Cu;
            goto label_49fb1c;
        }
    }
    ctx->pc = 0x49FB0Cu;
    // 0x49fb0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x49fb0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fb10: 0xc127d98  jal         func_49F660
    ctx->pc = 0x49FB10u;
    SET_GPR_U32(ctx, 31, 0x49FB18u);
    ctx->pc = 0x49FB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FB10u;
    // 0x49fb14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F660u, 0x49FB10u, 0x49FB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FB18u;
label_49fb18:
    // 0x49fb18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x49fb18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_49fb1c:
    // 0x49fb1c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x49fb1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fb20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x49fb20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_49fb24:
    // 0x49fb24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x49fb24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49fb28: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x49fb28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49fb2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49fb2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49fb30: 0x3e00008  jr          $ra
    ctx->pc = 0x49FB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49FB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FB30u;
        // 0x49fb34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49FB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49FB38u;
}

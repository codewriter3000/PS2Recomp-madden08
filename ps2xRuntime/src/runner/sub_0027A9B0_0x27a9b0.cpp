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

// Function: sub_0027A9B0
// Address: 0x27a9b0 - 0x27aac0
void sub_0027A9B0_0x27a9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027A9B0_0x27a9b0");
#endif

    switch (ctx->pc) {
        case 0x27aa44u: goto label_27aa44;
        case 0x27aa5cu: goto label_27aa5c;
        case 0x27aa70u: goto label_27aa70;
        case 0x27aa7cu: goto label_27aa7c;
        case 0x27aa8cu: goto label_27aa8c;
        case 0x27aaa8u: goto label_27aaa8;
        default: break;
    }

    ctx->pc = 0x27a9b0u;

    // 0x27a9b0: 0x8f82f160  lw          $v0, -0xEA0($gp)
    ctx->pc = 0x27a9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963552)));
    // 0x27a9b4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x27a9b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x27a9b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x27a9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x27a9bc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x27a9bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x27a9c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x27a9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x27a9c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x27a9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x27a9c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27a9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27a9cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x27a9ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a9d0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x27a9d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27a9d4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x27A9D4u;
    {
        const bool branch_taken_0x27a9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A9D4u;
        // 0x27a9d8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a9d4) {
            ctx->pc = 0x27AA94u;
            goto label_27aa94;
        }
    }
    ctx->pc = 0x27A9DCu;
    // 0x27a9dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27a9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27a9e0: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x27A9E0u;
    {
        const bool branch_taken_0x27a9e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x27A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A9E0u;
        // 0x27a9e4: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a9e0) {
            ctx->pc = 0x27AA20u;
            goto label_27aa20;
        }
    }
    ctx->pc = 0x27A9E8u;
    // 0x27a9e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27A9E8u;
    {
        const bool branch_taken_0x27a9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A9E8u;
        // 0x27a9ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a9e8) {
            ctx->pc = 0x27AA00u;
            goto label_27aa00;
        }
    }
    ctx->pc = 0x27A9F0u;
    // 0x27a9f0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27A9F0u;
    {
        const bool branch_taken_0x27a9f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A9F0u;
        // 0x27a9f4: 0x24870001  addiu       $a3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a9f0) {
            ctx->pc = 0x27AA10u;
            goto label_27aa10;
        }
    }
    ctx->pc = 0x27A9F8u;
    // 0x27a9f8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x27A9F8u;
    {
        const bool branch_taken_0x27a9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A9F8u;
        // 0x27a9fc: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a9f8) {
            ctx->pc = 0x27AA4Cu;
            goto label_27aa4c;
        }
    }
    ctx->pc = 0x27AA00u;
label_27aa00:
    // 0x27aa00: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x27AA00u;
    {
        const bool branch_taken_0x27aa00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x27AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AA00u;
        // 0x27aa04: 0x24870001  addiu       $a3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27aa00) {
            ctx->pc = 0x27AA30u;
            goto label_27aa30;
        }
    }
    ctx->pc = 0x27AA08u;
    // 0x27aa08: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x27AA08u;
    {
        const bool branch_taken_0x27aa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AA08u;
        // 0x27aa0c: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27aa08) {
            ctx->pc = 0x27AA4Cu;
            goto label_27aa4c;
        }
    }
    ctx->pc = 0x27AA10u;
label_27aa10:
    // 0x27aa10: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27aa10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x27aa14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27aa14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27aa18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27AA18u;
    {
        const bool branch_taken_0x27aa18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AA18u;
        // 0x27aa1c: 0x8c455680  lw          $a1, 0x5680($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 22144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27aa18) {
            ctx->pc = 0x27AA3Cu;
            goto label_27aa3c;
        }
    }
    ctx->pc = 0x27AA20u;
label_27aa20:
    // 0x27aa20: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27aa20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x27aa24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27aa24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27aa28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27AA28u;
    {
        const bool branch_taken_0x27aa28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AA28u;
        // 0x27aa2c: 0x8c455684  lw          $a1, 0x5684($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 22148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27aa28) {
            ctx->pc = 0x27AA3Cu;
            goto label_27aa3c;
        }
    }
    ctx->pc = 0x27AA30u;
label_27aa30:
    // 0x27aa30: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27aa30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x27aa34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27aa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27aa38: 0x8c455688  lw          $a1, 0x5688($v0)
    ctx->pc = 0x27aa38u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x885688u));
label_27aa3c:
    // 0x27aa3c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27AA3Cu;
    SET_GPR_U32(ctx, 31, 0x27AA44u);
    ctx->pc = 0x27AA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AA3Cu;
    // 0x27aa40: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27AA3Cu, 0x27AA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AA44u;
label_27aa44:
    // 0x27aa44: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x27AA44u;
    {
        const bool branch_taken_0x27aa44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AA44u;
        // 0x27aa48: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27aa44) {
            ctx->pc = 0x27AAACu;
            goto label_27aaac;
        }
    }
    ctx->pc = 0x27AA4Cu;
label_27aa4c:
    // 0x27aa4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27aa4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27aa50: 0x24c6c600  addiu       $a2, $a2, -0x3A00
    ctx->pc = 0x27aa50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952448));
    // 0x27aa54: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27AA54u;
    SET_GPR_U32(ctx, 31, 0x27AA5Cu);
    ctx->pc = 0x27AA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AA54u;
    // 0x27aa58: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27AA54u, 0x27AA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AA5Cu;
label_27aa5c:
    // 0x27aa5c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x27aa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x27aa60: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x27aa60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27aa64: 0x8c65568c  lw          $a1, 0x568C($v1)
    ctx->pc = 0x27aa64u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x88568Cu));
    // 0x27aa68: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27AA68u;
    SET_GPR_U32(ctx, 31, 0x27AA70u);
    ctx->pc = 0x27AA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AA68u;
    // 0x27aa6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27AA68u, 0x27AA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AA70u;
label_27aa70:
    // 0x27aa70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27aa70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27aa74: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x27AA74u;
    SET_GPR_U32(ctx, 31, 0x27AA7Cu);
    ctx->pc = 0x27AA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AA74u;
    // 0x27aa78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x27AA74u, 0x27AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AA7Cu;
label_27aa7c:
    // 0x27aa7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27aa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27aa80: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x27aa80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27aa84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27AA84u;
    SET_GPR_U32(ctx, 31, 0x27AA8Cu);
    ctx->pc = 0x27AA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AA84u;
    // 0x27aa88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27AA84u, 0x27AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AA8Cu;
label_27aa8c:
    // 0x27aa8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27AA8Cu;
    {
        const bool branch_taken_0x27aa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AA8Cu;
        // 0x27aa90: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27aa8c) {
            ctx->pc = 0x27AAACu;
            goto label_27aaac;
        }
    }
    ctx->pc = 0x27AA94u;
label_27aa94:
    // 0x27aa94: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x27aa94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x27aa98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27aa98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27aa9c: 0x24a5c700  addiu       $a1, $a1, -0x3900
    ctx->pc = 0x27aa9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    // 0x27aaa0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27AAA0u;
    SET_GPR_U32(ctx, 31, 0x27AAA8u);
    ctx->pc = 0x27AAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AAA0u;
    // 0x27aaa4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27AAA0u, 0x27AAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AAA8u;
label_27aaa8:
    // 0x27aaa8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x27aaa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_27aaac:
    // 0x27aaac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x27aaacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27aab0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27aab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27aab4: 0x3e00008  jr          $ra
    ctx->pc = 0x27AAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AAB4u;
        // 0x27aab8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27AAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27AABCu;
    // 0x27aabc: 0x0  nop
    ctx->pc = 0x27aabcu;
    // NOP
}

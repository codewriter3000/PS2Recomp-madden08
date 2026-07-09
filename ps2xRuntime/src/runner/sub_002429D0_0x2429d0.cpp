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

// Function: sub_002429D0
// Address: 0x2429d0 - 0x242a90
void sub_002429D0_0x2429d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002429D0_0x2429d0");
#endif

    switch (ctx->pc) {
        case 0x242a1cu: goto label_242a1c;
        case 0x242a2cu: goto label_242a2c;
        case 0x242a4cu: goto label_242a4c;
        case 0x242a5cu: goto label_242a5c;
        default: break;
    }

    ctx->pc = 0x2429d0u;

    // 0x2429d0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2429d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2429d4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2429d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2429d8: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x2429d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x2429dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2429dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2429e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2429e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2429e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2429e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2429e8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2429e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2429ec: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x2429ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2429f0: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2429F0u;
    {
        const bool branch_taken_0x2429f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2429F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2429F0u;
        // 0x2429f4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2429f0) {
            ctx->pc = 0x242A70u;
            goto label_242a70;
        }
    }
    ctx->pc = 0x2429F8u;
    // 0x2429f8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2429f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2429fc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2429fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x242a00: 0x2442e4d0  addiu       $v0, $v0, -0x1B30
    ctx->pc = 0x242a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960336));
    // 0x242a04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x242a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x242a08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x242a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x242a0c: 0x800008  jr          $a0
    ctx->pc = 0x242A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x242A14u: goto label_242a14;
            case 0x242A24u: goto label_242a24;
            case 0x242A34u: goto label_242a34;
            case 0x242A54u: goto label_242a54;
            case 0x242A64u: goto label_242a64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242A0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x242A14u;
label_242a14:
    // 0x242a14: 0xc0908fc  jal         func_2423F0
    ctx->pc = 0x242A14u;
    SET_GPR_U32(ctx, 31, 0x242A1Cu);
    ctx->pc = 0x2423F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2423F0u, 0x242A14u, 0x242A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242A1Cu;
label_242a1c:
    // 0x242a1c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x242A1Cu;
    {
        const bool branch_taken_0x242a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A1Cu;
        // 0x242a20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242a1c) {
            ctx->pc = 0x242A7Cu;
            goto label_242a7c;
        }
    }
    ctx->pc = 0x242A24u;
label_242a24:
    // 0x242a24: 0xc0909dc  jal         func_242770
    ctx->pc = 0x242A24u;
    SET_GPR_U32(ctx, 31, 0x242A2Cu);
    ctx->pc = 0x242770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242770u, 0x242A24u, 0x242A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242A2Cu;
label_242a2c:
    // 0x242a2c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x242A2Cu;
    {
        const bool branch_taken_0x242a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A2Cu;
        // 0x242a30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242a2c) {
            ctx->pc = 0x242A7Cu;
            goto label_242a7c;
        }
    }
    ctx->pc = 0x242A34u;
label_242a34:
    // 0x242a34: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x242a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x242a38: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x242a38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x242a3c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x242a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x242a40: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x242a40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x242a44: 0xc0909e6  jal         func_242798
    ctx->pc = 0x242A44u;
    SET_GPR_U32(ctx, 31, 0x242A4Cu);
    ctx->pc = 0x242A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242A44u;
    // 0x242a48: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242798u, 0x242A44u, 0x242A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242A4Cu;
label_242a4c:
    // 0x242a4c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x242A4Cu;
    {
        const bool branch_taken_0x242a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A4Cu;
        // 0x242a50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242a4c) {
            ctx->pc = 0x242A78u;
            goto label_242a78;
        }
    }
    ctx->pc = 0x242A54u;
label_242a54:
    // 0x242a54: 0xc090a30  jal         func_2428C0
    ctx->pc = 0x242A54u;
    SET_GPR_U32(ctx, 31, 0x242A5Cu);
    ctx->pc = 0x242A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242A54u;
    // 0x242a58: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2428C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2428C0u, 0x242A54u, 0x242A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242A5Cu;
label_242a5c:
    // 0x242a5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x242A5Cu;
    {
        const bool branch_taken_0x242a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A5Cu;
        // 0x242a60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242a5c) {
            ctx->pc = 0x242A78u;
            goto label_242a78;
        }
    }
    ctx->pc = 0x242A64u;
label_242a64:
    // 0x242a64: 0x8f82e108  lw          $v0, -0x1EF8($gp)
    ctx->pc = 0x242a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959368)));
    // 0x242a68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x242A68u;
    {
        const bool branch_taken_0x242a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A68u;
        // 0x242a6c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242a68) {
            ctx->pc = 0x242A78u;
            goto label_242a78;
        }
    }
    ctx->pc = 0x242A70u;
label_242a70:
    // 0x242a70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x242A70u;
    {
        const bool branch_taken_0x242a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A70u;
        // 0x242a74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242a70) {
            ctx->pc = 0x242A7Cu;
            goto label_242a7c;
        }
    }
    ctx->pc = 0x242A78u;
label_242a78:
    // 0x242a78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x242a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_242a7c:
    // 0x242a7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x242a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242a84: 0x3e00008  jr          $ra
    ctx->pc = 0x242A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A84u;
        // 0x242a88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242A8Cu;
    // 0x242a8c: 0x0  nop
    ctx->pc = 0x242a8cu;
    // NOP
}

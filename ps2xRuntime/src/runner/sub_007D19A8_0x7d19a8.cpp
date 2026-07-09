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

// Function: sub_007D19A8
// Address: 0x7d19a8 - 0x7d1a48
void sub_007D19A8_0x7d19a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D19A8_0x7d19a8");
#endif

    switch (ctx->pc) {
        case 0x7d19a8u: goto label_7d19a8;
        case 0x7d19acu: goto label_7d19ac;
        case 0x7d19b0u: goto label_7d19b0;
        case 0x7d19b4u: goto label_7d19b4;
        case 0x7d19b8u: goto label_7d19b8;
        case 0x7d19bcu: goto label_7d19bc;
        case 0x7d19c0u: goto label_7d19c0;
        case 0x7d19c4u: goto label_7d19c4;
        case 0x7d19c8u: goto label_7d19c8;
        case 0x7d19ccu: goto label_7d19cc;
        case 0x7d19d0u: goto label_7d19d0;
        case 0x7d19d4u: goto label_7d19d4;
        case 0x7d19d8u: goto label_7d19d8;
        case 0x7d19dcu: goto label_7d19dc;
        case 0x7d19e0u: goto label_7d19e0;
        case 0x7d19e4u: goto label_7d19e4;
        case 0x7d19e8u: goto label_7d19e8;
        case 0x7d19ecu: goto label_7d19ec;
        case 0x7d19f0u: goto label_7d19f0;
        case 0x7d19f4u: goto label_7d19f4;
        case 0x7d19f8u: goto label_7d19f8;
        case 0x7d19fcu: goto label_7d19fc;
        case 0x7d1a00u: goto label_7d1a00;
        case 0x7d1a04u: goto label_7d1a04;
        case 0x7d1a08u: goto label_7d1a08;
        case 0x7d1a0cu: goto label_7d1a0c;
        case 0x7d1a10u: goto label_7d1a10;
        case 0x7d1a14u: goto label_7d1a14;
        case 0x7d1a18u: goto label_7d1a18;
        case 0x7d1a1cu: goto label_7d1a1c;
        case 0x7d1a20u: goto label_7d1a20;
        case 0x7d1a24u: goto label_7d1a24;
        case 0x7d1a28u: goto label_7d1a28;
        case 0x7d1a2cu: goto label_7d1a2c;
        case 0x7d1a30u: goto label_7d1a30;
        case 0x7d1a34u: goto label_7d1a34;
        case 0x7d1a38u: goto label_7d1a38;
        case 0x7d1a3cu: goto label_7d1a3c;
        case 0x7d1a40u: goto label_7d1a40;
        case 0x7d1a44u: goto label_7d1a44;
        default: break;
    }

    ctx->pc = 0x7d19a8u;

label_7d19a8:
    // 0x7d19a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d19a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7d19ac:
    // 0x7d19ac: 0x93821df0  lbu         $v0, 0x1DF0($gp)
    ctx->pc = 0x7d19acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7664)));
label_7d19b0:
    // 0x7d19b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d19b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7d19b4:
    // 0x7d19b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d19b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d19b8:
    // 0x7d19b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d19bc:
    if (ctx->pc == 0x7D19BCu) {
        ctx->pc = 0x7D19BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D19B8u;
        // 0x7d19bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D19C0u;
        goto label_7d19c0;
    }
    ctx->pc = 0x7D19B8u;
    {
        const bool branch_taken_0x7d19b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D19BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D19B8u;
        // 0x7d19bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d19b8) {
            ctx->pc = 0x7D19CCu;
            goto label_7d19cc;
        }
    }
    ctx->pc = 0x7D19C0u;
label_7d19c0:
    // 0x7d19c0: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x7d19c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_7d19c4:
    // 0x7d19c4: 0x10000018  b           . + 4 + (0x18 << 2)
label_7d19c8:
    if (ctx->pc == 0x7D19C8u) {
        ctx->pc = 0x7D19C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D19C4u;
        // 0x7d19c8: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D19CCu;
        goto label_7d19cc;
    }
    ctx->pc = 0x7D19C4u;
    {
        const bool branch_taken_0x7d19c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D19C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D19C4u;
        // 0x7d19c8: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d19c4) {
            ctx->pc = 0x7D1A28u;
            goto label_7d1a28;
        }
    }
    ctx->pc = 0x7D19CCu;
label_7d19cc:
    // 0x7d19cc: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
label_7d19d0:
    if (ctx->pc == 0x7D19D0u) {
        ctx->pc = 0x7D19D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D19CCu;
        // 0x7d19d0: 0x8f82597c  lw          $v0, 0x597C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22908)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D19D4u;
        goto label_7d19d4;
    }
    ctx->pc = 0x7D19CCu;
    {
        const bool branch_taken_0x7d19cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D19D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D19CCu;
        // 0x7d19d0: 0x8f82597c  lw          $v0, 0x597C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22908)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d19cc) {
            ctx->pc = 0x7D1A20u;
            goto label_7d1a20;
        }
    }
    ctx->pc = 0x7D19D4u;
label_7d19d4:
    // 0x7d19d4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7d19d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d19d8:
    // 0x7d19d8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_7d19dc:
    if (ctx->pc == 0x7D19DCu) {
        ctx->pc = 0x7D19DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D19D8u;
        // 0x7d19dc: 0x8f82598c  lw          $v0, 0x598C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D19E0u;
        goto label_7d19e0;
    }
    ctx->pc = 0x7D19D8u;
    {
        const bool branch_taken_0x7d19d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D19DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D19D8u;
        // 0x7d19dc: 0x8f82598c  lw          $v0, 0x598C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d19d8) {
            ctx->pc = 0x7D1A14u;
            goto label_7d1a14;
        }
    }
    ctx->pc = 0x7D19E0u;
label_7d19e0:
    // 0x7d19e0: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x7d19e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_7d19e4:
    // 0x7d19e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d19e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7d19e8:
    // 0x7d19e8: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x7d19e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7d19ec:
    // 0x7d19ec: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_7d19f0:
    if (ctx->pc == 0x7D19F0u) {
        ctx->pc = 0x7D19F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D19ECu;
        // 0x7d19f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D19F4u;
        goto label_7d19f4;
    }
    ctx->pc = 0x7D19ECu;
    {
        const bool branch_taken_0x7d19ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D19F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D19ECu;
        // 0x7d19f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d19ec) {
            ctx->pc = 0x7D1A28u;
            goto label_7d1a28;
        }
    }
    ctx->pc = 0x7D19F4u;
label_7d19f4:
    // 0x7d19f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7d19f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7d19f8:
    // 0x7d19f8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7d19f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7d19fc:
    // 0x7d19fc: 0x40f809  jalr        $v0
label_7d1a00:
    if (ctx->pc == 0x7D1A00u) {
        ctx->pc = 0x7D1A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D19FCu;
        // 0x7d1a00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1A04u;
        goto label_7d1a04;
    }
    ctx->pc = 0x7D19FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7D1A04u);
        ctx->pc = 0x7D1A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D19FCu;
        // 0x7d1a00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D19FCu, 0x7D1A04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D1A04u;
label_7d1a04:
    // 0x7d1a04: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x7d1a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_7d1a08:
    // 0x7d1a08: 0x34630006  ori         $v1, $v1, 0x6
    ctx->pc = 0x7d1a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6);
label_7d1a0c:
    // 0x7d1a0c: 0x10000006  b           . + 4 + (0x6 << 2)
label_7d1a10:
    if (ctx->pc == 0x7D1A10u) {
        ctx->pc = 0x7D1A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A0Cu;
        // 0x7d1a10: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1A14u;
        goto label_7d1a14;
    }
    ctx->pc = 0x7D1A0Cu;
    {
        const bool branch_taken_0x7d1a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A0Cu;
        // 0x7d1a10: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1a0c) {
            ctx->pc = 0x7D1A28u;
            goto label_7d1a28;
        }
    }
    ctx->pc = 0x7D1A14u;
label_7d1a14:
    // 0x7d1a14: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x7d1a14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_7d1a18:
    // 0x7d1a18: 0x10000003  b           . + 4 + (0x3 << 2)
label_7d1a1c:
    if (ctx->pc == 0x7D1A1Cu) {
        ctx->pc = 0x7D1A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A18u;
        // 0x7d1a1c: 0x36100006  ori         $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1A20u;
        goto label_7d1a20;
    }
    ctx->pc = 0x7D1A18u;
    {
        const bool branch_taken_0x7d1a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A18u;
        // 0x7d1a1c: 0x36100006  ori         $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1a18) {
            ctx->pc = 0x7D1A28u;
            goto label_7d1a28;
        }
    }
    ctx->pc = 0x7D1A20u;
label_7d1a20:
    // 0x7d1a20: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x7d1a20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_7d1a24:
    // 0x7d1a24: 0x36100007  ori         $s0, $s0, 0x7
    ctx->pc = 0x7d1a24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7);
label_7d1a28:
    // 0x7d1a28: 0xc1f8062  jal         func_7E0188
label_7d1a2c:
    if (ctx->pc == 0x7D1A2Cu) {
        ctx->pc = 0x7D1A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A28u;
        // 0x7d1a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1A30u;
        goto label_7d1a30;
    }
    ctx->pc = 0x7D1A28u;
    SET_GPR_U32(ctx, 31, 0x7D1A30u);
    ctx->pc = 0x7D1A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1A28u;
    // 0x7d1a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D1A28u, 0x7D1A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1A30u;
label_7d1a30:
    // 0x7d1a30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d1a30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d1a34:
    // 0x7d1a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d1a38:
    // 0x7d1a38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d1a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d1a3c:
    // 0x7d1a3c: 0x3e00008  jr          $ra
label_7d1a40:
    if (ctx->pc == 0x7D1A40u) {
        ctx->pc = 0x7D1A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A3Cu;
        // 0x7d1a40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1A44u;
        goto label_7d1a44;
    }
    ctx->pc = 0x7D1A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A3Cu;
        // 0x7d1a40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1A44u;
label_7d1a44:
    // 0x7d1a44: 0x0  nop
    ctx->pc = 0x7d1a44u;
    // NOP
}

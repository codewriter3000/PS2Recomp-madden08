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

// Function: sub_00280158
// Address: 0x280158 - 0x280268
void sub_00280158_0x280158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00280158_0x280158");
#endif

    switch (ctx->pc) {
        case 0x280174u: goto label_280174;
        case 0x2801a0u: goto label_2801a0;
        case 0x2801b0u: goto label_2801b0;
        case 0x2801c4u: goto label_2801c4;
        case 0x2801d8u: goto label_2801d8;
        case 0x280234u: goto label_280234;
        case 0x28024cu: goto label_28024c;
        default: break;
    }

    ctx->pc = 0x280158u;

    // 0x280158: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x280158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x28015c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28015cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280160: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x280160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280164: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x280164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x280168: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x280168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x28016c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x28016Cu;
    SET_GPR_U32(ctx, 31, 0x280174u);
    ctx->pc = 0x280170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28016Cu;
    // 0x280170: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x28016Cu, 0x280174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280174u;
label_280174:
    // 0x280174: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x280174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x280178: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x280178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28017c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x28017cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x280180: 0x24a52af8  addiu       $a1, $a1, 0x2AF8
    ctx->pc = 0x280180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11000));
    // 0x280184: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x280184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x280188: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28018c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x28018cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280190: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x280190u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x280194: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x280194u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x280198: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280198u;
    SET_GPR_U32(ctx, 31, 0x2801A0u);
    ctx->pc = 0x28019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280198u;
    // 0x28019c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280198u, 0x2801A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2801A0u;
label_2801a0:
    // 0x2801a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2801a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2801a4: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2801A4u;
    {
        const bool branch_taken_0x2801a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2801A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2801A4u;
        // 0x2801a8: 0x3c100016  lui         $s0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2801a4) {
            ctx->pc = 0x2801F0u;
            goto label_2801f0;
        }
    }
    ctx->pc = 0x2801ACu;
    // 0x2801ac: 0x0  nop
    ctx->pc = 0x2801acu;
    // NOP
label_2801b0:
    // 0x2801b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2801b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2801b4: 0x26052890  addiu       $a1, $s0, 0x2890
    ctx->pc = 0x2801b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 10384));
    // 0x2801b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2801b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2801bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2801BCu;
    SET_GPR_U32(ctx, 31, 0x2801C4u);
    ctx->pc = 0x2801C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2801BCu;
    // 0x2801c0: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2801BCu, 0x2801C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2801C4u;
label_2801c4:
    // 0x2801c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2801c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2801c8: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2801C8u;
    {
        const bool branch_taken_0x2801c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2801c8) {
            ctx->pc = 0x2801F0u;
            goto label_2801f0;
        }
    }
    ctx->pc = 0x2801D0u;
    // 0x2801d0: 0xc066cea  jal         func_19B3A8
    ctx->pc = 0x2801D0u;
    SET_GPR_U32(ctx, 31, 0x2801D8u);
    ctx->pc = 0x2801D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2801D0u;
    // 0x2801d4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B3A8u, 0x2801D0u, 0x2801D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2801D8u;
label_2801d8:
    // 0x2801d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2801d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2801dc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2801DCu;
    {
        const bool branch_taken_0x2801dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2801E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2801DCu;
        // 0x2801e0: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2801dc) {
            ctx->pc = 0x2801F0u;
            goto label_2801f0;
        }
    }
    ctx->pc = 0x2801E4u;
    // 0x2801e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2801e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2801e8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2801E8u;
    {
        const bool branch_taken_0x2801e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2801ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2801E8u;
        // 0x2801ec: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2801e8) {
            ctx->pc = 0x2801B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2801b0;
        }
    }
    ctx->pc = 0x2801F0u;
label_2801f0:
    // 0x2801f0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2801F0u;
    {
        const bool branch_taken_0x2801f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2801F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2801F0u;
        // 0x2801f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2801f0) {
            ctx->pc = 0x280214u;
            goto label_280214;
        }
    }
    ctx->pc = 0x2801F8u;
    // 0x2801f8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2801f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2801fc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2801FCu;
    {
        const bool branch_taken_0x2801fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x280200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2801FCu;
        // 0x280200: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2801fc) {
            ctx->pc = 0x280214u;
            goto label_280214;
        }
    }
    ctx->pc = 0x280204u;
    // 0x280204: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x280204u;
    {
        const bool branch_taken_0x280204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x280208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280204u;
        // 0x280208: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280204) {
            ctx->pc = 0x280214u;
            goto label_280214;
        }
    }
    ctx->pc = 0x28020Cu;
    // 0x28020c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28020Cu;
    {
        const bool branch_taken_0x28020c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x280210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28020Cu;
        // 0x280210: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28020c) {
            ctx->pc = 0x28021Cu;
            goto label_28021c;
        }
    }
    ctx->pc = 0x280214u;
label_280214:
    // 0x280214: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x280214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x280218: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x280218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28021c:
    // 0x28021c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28021Cu;
    {
        const bool branch_taken_0x28021c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x280220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28021Cu;
        // 0x280220: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28021c) {
            ctx->pc = 0x28023Cu;
            goto label_28023c;
        }
    }
    ctx->pc = 0x280224u;
    // 0x280224: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x280224u;
    {
        const bool branch_taken_0x280224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280224u;
        // 0x280228: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280224) {
            ctx->pc = 0x280250u;
            goto label_280250;
        }
    }
    ctx->pc = 0x28022Cu;
    // 0x28022c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x28022Cu;
    SET_GPR_U32(ctx, 31, 0x280234u);
    ctx->pc = 0x280230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28022Cu;
    // 0x280230: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x28022Cu, 0x280234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280234u;
label_280234:
    // 0x280234: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x280234u;
    {
        const bool branch_taken_0x280234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280234u;
        // 0x280238: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280234) {
            ctx->pc = 0x280250u;
            goto label_280250;
        }
    }
    ctx->pc = 0x28023Cu;
label_28023c:
    // 0x28023c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28023Cu;
    {
        const bool branch_taken_0x28023c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28023Cu;
        // 0x280240: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28023c) {
            ctx->pc = 0x280250u;
            goto label_280250;
        }
    }
    ctx->pc = 0x280244u;
    // 0x280244: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x280244u;
    SET_GPR_U32(ctx, 31, 0x28024Cu);
    ctx->pc = 0x280248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280244u;
    // 0x280248: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x280244u, 0x28024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28024Cu;
label_28024c:
    // 0x28024c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x28024cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_280250:
    // 0x280250: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x280250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x280254: 0x3e00008  jr          $ra
    ctx->pc = 0x280254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x280258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280254u;
        // 0x280258: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28025Cu;
    // 0x28025c: 0x0  nop
    ctx->pc = 0x28025cu;
    // NOP
    // 0x280260: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x280260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x280264: 0x0  nop
    ctx->pc = 0x280264u;
    // NOP
}

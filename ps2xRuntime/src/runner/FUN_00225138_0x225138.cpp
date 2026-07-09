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

// Function: FUN_00225138
// Address: 0x225138 - 0x225278
void FUN_00225138_0x225138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00225138_0x225138");
#endif

    switch (ctx->pc) {
        case 0x225174u: goto label_225174;
        case 0x22519cu: goto label_22519c;
        case 0x2251bcu: goto label_2251bc;
        case 0x2251e8u: goto label_2251e8;
        case 0x225224u: goto label_225224;
        case 0x225244u: goto label_225244;
        case 0x225260u: goto label_225260;
        default: break;
    }

    ctx->pc = 0x225138u;

    // 0x225138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x225138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22513c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x22513cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x225140: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x225140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x225144: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x225144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x225148: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x225148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22514c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22514cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x225150: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x225150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x225154: 0x24a54160  addiu       $a1, $a1, 0x4160
    ctx->pc = 0x225154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16736));
    // 0x225158: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x225158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22515c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22515cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225160: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x225160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x225164: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x225164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225168: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x225168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x22516c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22516Cu;
    SET_GPR_U32(ctx, 31, 0x225174u);
    ctx->pc = 0x225170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22516Cu;
    // 0x225170: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22516Cu, 0x225174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225174u;
label_225174:
    // 0x225174: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x225174u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225178: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x225178u;
    {
        const bool branch_taken_0x225178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225178u;
        // 0x22517c: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225178) {
            ctx->pc = 0x2251F0u;
            goto label_2251f0;
        }
    }
    ctx->pc = 0x225180u;
    // 0x225180: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x225180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x225184: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x225184u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225188: 0x24a54188  addiu       $a1, $a1, 0x4188
    ctx->pc = 0x225188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16776));
    // 0x22518c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22518cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225190: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x225190u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x225194: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x225194u;
    SET_GPR_U32(ctx, 31, 0x22519Cu);
    ctx->pc = 0x225198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225194u;
    // 0x225198: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x225194u, 0x22519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22519Cu;
label_22519c:
    // 0x22519c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22519cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2251a0: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2251A0u;
    {
        const bool branch_taken_0x2251a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2251A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251A0u;
        // 0x2251a4: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2251a0) {
            ctx->pc = 0x2251F0u;
            goto label_2251f0;
        }
    }
    ctx->pc = 0x2251A8u;
    // 0x2251a8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2251a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2251ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2251acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2251b0: 0x24a53ec8  addiu       $a1, $a1, 0x3EC8
    ctx->pc = 0x2251b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16072));
    // 0x2251b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2251B4u;
    SET_GPR_U32(ctx, 31, 0x2251BCu);
    ctx->pc = 0x2251B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2251B4u;
    // 0x2251b8: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2251B4u, 0x2251BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2251BCu;
label_2251bc:
    // 0x2251bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2251bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2251c0: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2251C0u;
    {
        const bool branch_taken_0x2251c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2251C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251C0u;
        // 0x2251c4: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2251c0) {
            ctx->pc = 0x2251F0u;
            goto label_2251f0;
        }
    }
    ctx->pc = 0x2251C8u;
    // 0x2251c8: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x2251c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2251cc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2251ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2251d0: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x2251d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2251d4: 0x24a541d0  addiu       $a1, $a1, 0x41D0
    ctx->pc = 0x2251d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16848));
    // 0x2251d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2251d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2251dc: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x2251dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2251e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2251E0u;
    SET_GPR_U32(ctx, 31, 0x2251E8u);
    ctx->pc = 0x2251E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2251E0u;
    // 0x2251e4: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2251E0u, 0x2251E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2251E8u;
label_2251e8:
    // 0x2251e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2251e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2251ec: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x2251ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_2251f0:
    // 0x2251f0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2251f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x2251f4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2251f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2251f8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2251F8u;
    {
        const bool branch_taken_0x2251f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2251f8) {
            ctx->pc = 0x225248u;
            goto label_225248;
        }
    }
    ctx->pc = 0x225200u;
    // 0x225200: 0x54600019  bnel        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x225200u;
    {
        const bool branch_taken_0x225200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x225200) {
            ctx->pc = 0x225204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225200u;
            // 0x225204: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225268u;
            goto label_225268;
        }
    }
    ctx->pc = 0x225208u;
    // 0x225208: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x225208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22520c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x22520cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225210: 0x24a54228  addiu       $a1, $a1, 0x4228
    ctx->pc = 0x225210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16936));
    // 0x225214: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x225214u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225218: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22521c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22521Cu;
    SET_GPR_U32(ctx, 31, 0x225224u);
    ctx->pc = 0x225220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22521Cu;
    // 0x225220: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22521Cu, 0x225224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225224u;
label_225224:
    // 0x225224: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x225224u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225228: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x225228u;
    {
        const bool branch_taken_0x225228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225228u;
        // 0x22522c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225228) {
            ctx->pc = 0x225268u;
            goto label_225268;
        }
    }
    ctx->pc = 0x225230u;
    // 0x225230: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x225230u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x225234: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x225234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x225238: 0x24a54270  addiu       $a1, $a1, 0x4270
    ctx->pc = 0x225238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17008));
    // 0x22523c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22523Cu;
    SET_GPR_U32(ctx, 31, 0x225244u);
    ctx->pc = 0x225240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22523Cu;
    // 0x225240: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22523Cu, 0x225244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225244u;
label_225244:
    // 0x225244: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x225244u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_225248:
    // 0x225248: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x225248u;
    {
        const bool branch_taken_0x225248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225248u;
        // 0x22524c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225248) {
            ctx->pc = 0x225268u;
            goto label_225268;
        }
    }
    ctx->pc = 0x225250u;
    // 0x225250: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x225250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x225254: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x225254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x225258: 0xc19ee80  jal         func_67BA00
    ctx->pc = 0x225258u;
    SET_GPR_U32(ctx, 31, 0x225260u);
    ctx->pc = 0x22525Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225258u;
    // 0x22525c: 0x2c840003  sltiu       $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x67BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67BA00u, 0x225258u, 0x225260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225260u;
label_225260:
    // 0x225260: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x225260u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225264: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x225264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_225268:
    // 0x225268: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x225268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22526c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22526cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225270: 0x3e00008  jr          $ra
    ctx->pc = 0x225270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225270u;
        // 0x225274: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225278u;
}

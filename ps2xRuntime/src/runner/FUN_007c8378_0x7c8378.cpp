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

// Function: FUN_007c8378
// Address: 0x7c8378 - 0x7c84a0
void FUN_007c8378_0x7c8378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8378_0x7c8378");
#endif

    switch (ctx->pc) {
        case 0x7c83b8u: goto label_7c83b8;
        case 0x7c8494u: goto label_7c8494;
        default: break;
    }

    ctx->pc = 0x7c8378u;

    // 0x7c8378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c8378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c837c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7c837cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8384: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7c8384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8388: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7c8388u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c838c: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x7c838cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7c8390: 0x91420010  lbu         $v0, 0x10($t2)
    ctx->pc = 0x7c8390u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x7c8394: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7C8394u;
    {
        const bool branch_taken_0x7c8394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8394u;
        // 0x7c8398: 0x91490011  lbu         $t1, 0x11($t2) (Delay Slot)
        SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8394) {
            ctx->pc = 0x7C8404u;
            goto label_7c8404;
        }
    }
    ctx->pc = 0x7C839Cu;
    // 0x7c839c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7c839cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7c83a0: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x7C83A0u;
    {
        const bool branch_taken_0x7c83a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c83a0) {
            ctx->pc = 0x7C83A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C83A0u;
            // 0x7c83a4: 0x160302d  daddu       $a2, $t3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C8408u;
            goto label_7c8408;
        }
    }
    ctx->pc = 0x7C83A8u;
    // 0x7c83a8: 0x50c00017  beql        $a2, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x7C83A8u;
    {
        const bool branch_taken_0x7c83a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c83a8) {
            ctx->pc = 0x7C83ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C83A8u;
            // 0x7c83ac: 0x160302d  daddu       $a2, $t3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C8408u;
            goto label_7c8408;
        }
    }
    ctx->pc = 0x7C83B0u;
    // 0x7c83b0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7c83b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7c83b4: 0x0  nop
    ctx->pc = 0x7c83b4u;
    // NOP
label_7c83b8:
    // 0x7c83b8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x7c83b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7c83bc: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x7c83bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x7c83c0: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7C83C0u;
    {
        const bool branch_taken_0x7c83c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C83C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C83C0u;
        // 0x7c83c4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c83c0) {
            ctx->pc = 0x7C83F8u;
            goto label_7c83f8;
        }
    }
    ctx->pc = 0x7C83C8u;
    // 0x7c83c8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7c83c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7c83cc: 0x24420af0  addiu       $v0, $v0, 0xAF0
    ctx->pc = 0x7c83ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2800));
    // 0x7c83d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c83d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c83d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7c83d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c83d8: 0x800008  jr          $a0
    ctx->pc = 0x7C83D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C83E0u: goto label_7c83e0;
            case 0x7C83E8u: goto label_7c83e8;
            case 0x7C83F0u: goto label_7c83f0;
            case 0x7C83F8u: goto label_7c83f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C83D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7C83E0u;
label_7c83e0:
    // 0x7c83e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7C83E0u;
    {
        const bool branch_taken_0x7c83e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C83E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C83E0u;
        // 0x7c83e4: 0x8cc80004  lw          $t0, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c83e0) {
            ctx->pc = 0x7C83F8u;
            goto label_7c83f8;
        }
    }
    ctx->pc = 0x7C83E8u;
label_7c83e8:
    // 0x7c83e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C83E8u;
    {
        const bool branch_taken_0x7c83e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C83ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C83E8u;
        // 0x7c83ec: 0x8cc70004  lw          $a3, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c83e8) {
            ctx->pc = 0x7C83F8u;
            goto label_7c83f8;
        }
    }
    ctx->pc = 0x7C83F0u;
label_7c83f0:
    // 0x7c83f0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7c83f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7c83f4: 0x2482b  sltu        $t1, $zero, $v0
    ctx->pc = 0x7c83f4u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7c83f8:
    // 0x7c83f8: 0x8cc60008  lw          $a2, 0x8($a2)
    ctx->pc = 0x7c83f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7c83fc: 0x54c0ffee  bnel        $a2, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7C83FCu;
    {
        const bool branch_taken_0x7c83fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c83fc) {
            ctx->pc = 0x7C8400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C83FCu;
            // 0x7c8400: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C83B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c83b8;
        }
    }
    ctx->pc = 0x7C8404u;
label_7c8404:
    // 0x7c8404: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x7c8404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_7c8408:
    // 0x7c8408: 0x15000002  bnez        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C8408u;
    {
        const bool branch_taken_0x7c8408 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8408u;
        // 0x7c840c: 0x9300a  movz        $a2, $zero, $t1 (Delay Slot)
        if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8408) {
            ctx->pc = 0x7C8414u;
            goto label_7c8414;
        }
    }
    ctx->pc = 0x7C8410u;
    // 0x7c8410: 0x8d48000c  lw          $t0, 0xC($t2)
    ctx->pc = 0x7c8410u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
label_7c8414:
    // 0x7c8414: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x7c8414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7c8418: 0x11020019  beq         $t0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7C8418u;
    {
        const bool branch_taken_0x7c8418 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8418u;
        // 0x7c841c: 0x29020021  slti        $v0, $t0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8418) {
            ctx->pc = 0x7C8480u;
            goto label_7c8480;
        }
    }
    ctx->pc = 0x7C8420u;
    // 0x7c8420: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C8420u;
    {
        const bool branch_taken_0x7c8420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8420u;
        // 0x7c8424: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8420) {
            ctx->pc = 0x7C8448u;
            goto label_7c8448;
        }
    }
    ctx->pc = 0x7C8428u;
    // 0x7c8428: 0x11020018  beq         $t0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7C8428u;
    {
        const bool branch_taken_0x7c8428 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8428u;
        // 0x7c842c: 0x29020009  slti        $v0, $t0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8428) {
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8430u;
    // 0x7c8430: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7C8430u;
    {
        const bool branch_taken_0x7c8430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C8434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8430u;
        // 0x7c8434: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8430) {
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8438u;
    // 0x7c8438: 0x51020014  beql        $t0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7C8438u;
    {
        const bool branch_taken_0x7c8438 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x7c8438) {
            ctx->pc = 0x7C843Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C8438u;
            // 0x7c843c: 0x34c60010  ori         $a2, $a2, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8440u;
    // 0x7c8440: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7C8440u;
    {
        const bool branch_taken_0x7c8440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c8440) {
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8448u;
label_7c8448:
    // 0x7c8448: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x7c8448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7c844c: 0x1102000e  beq         $t0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7C844Cu;
    {
        const bool branch_taken_0x7c844c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C8450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C844Cu;
        // 0x7c8450: 0x29020081  slti        $v0, $t0, 0x81 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)129) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c844c) {
            ctx->pc = 0x7C8488u;
            goto label_7c8488;
        }
    }
    ctx->pc = 0x7C8454u;
    // 0x7c8454: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C8454u;
    {
        const bool branch_taken_0x7c8454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8454u;
        // 0x7c8458: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8454) {
            ctx->pc = 0x7C846Cu;
            goto label_7c846c;
        }
    }
    ctx->pc = 0x7C845Cu;
    // 0x7c845c: 0x5102000b  beql        $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7C845Cu;
    {
        const bool branch_taken_0x7c845c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x7c845c) {
            ctx->pc = 0x7C8460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C845Cu;
            // 0x7c8460: 0x34c60040  ori         $a2, $a2, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8464u;
    // 0x7c8464: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7C8464u;
    {
        const bool branch_taken_0x7c8464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c8464) {
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C846Cu;
label_7c846c:
    // 0x7c846c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x7c846cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x7c8470: 0x51020006  beql        $t0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C8470u;
    {
        const bool branch_taken_0x7c8470 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x7c8470) {
            ctx->pc = 0x7C8474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C8470u;
            // 0x7c8474: 0x34c60100  ori         $a2, $a2, 0x100 (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)256);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8478u;
    // 0x7c8478: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7C8478u;
    {
        const bool branch_taken_0x7c8478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c8478) {
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8480u;
label_7c8480:
    // 0x7c8480: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7C8480u;
    {
        const bool branch_taken_0x7c8480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8480u;
        // 0x7c8484: 0x34c60020  ori         $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8480) {
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8488u;
label_7c8488:
    // 0x7c8488: 0x34c60080  ori         $a2, $a2, 0x80
    ctx->pc = 0x7c8488u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)128);
label_7c848c:
    // 0x7c848c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7C848Cu;
    SET_GPR_U32(ctx, 31, 0x7C8494u);
    ctx->pc = 0x7C8490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C848Cu;
    // 0x7c8490: 0x8d440014  lw          $a0, 0x14($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7C848Cu, 0x7C8494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8494u;
label_7c8494:
    // 0x7c8494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c8498: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8498u;
        // 0x7c849c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C84A0u;
}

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

// Function: FUN_004be668
// Address: 0x4be668 - 0x4be77c
void FUN_004be668_0x4be668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004be668_0x4be668");
#endif

    switch (ctx->pc) {
        case 0x4be69cu: goto label_4be69c;
        case 0x4be6b8u: goto label_4be6b8;
        case 0x4be6c8u: goto label_4be6c8;
        case 0x4be728u: goto label_4be728;
        case 0x4be754u: goto label_4be754;
        default: break;
    }

    ctx->pc = 0x4be668u;

    // 0x4be668: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4be668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4be66c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4be66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4be670: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4be670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be674: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4be674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be678: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4be678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4be67c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4be67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4be680: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4be680u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4be684: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4be684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4be688: 0x37a60001  ori         $a2, $sp, 0x1
    ctx->pc = 0x4be688u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x4be68c: 0xa2200006  sb          $zero, 0x6($s1)
    ctx->pc = 0x4be68cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x4be690: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4be690u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4be694: 0xc19939a  jal         func_664E68
    ctx->pc = 0x4BE694u;
    SET_GPR_U32(ctx, 31, 0x4BE69Cu);
    ctx->pc = 0x4BE698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE694u;
    // 0x4be698: 0x96040b1e  lhu         $a0, 0xB1E($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x4BE694u, 0x4BE69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE69Cu;
label_4be69c:
    // 0x4be69c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4be69cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4be6a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4be6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be6a4: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x4be6a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4be6a8: 0xae020150  sw          $v0, 0x150($s0)
    ctx->pc = 0x4be6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
    // 0x4be6ac: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x4be6acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x4be6b0: 0xc12f946  jal         func_4BE518
    ctx->pc = 0x4BE6B0u;
    SET_GPR_U32(ctx, 31, 0x4BE6B8u);
    ctx->pc = 0x4BE6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE6B0u;
    // 0x4be6b4: 0xa2230004  sb          $v1, 0x4($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BE518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BE518u, 0x4BE6B0u, 0x4BE6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE6B8u;
label_4be6b8:
    // 0x4be6b8: 0xa2120bf6  sb          $s2, 0xBF6($s0)
    ctx->pc = 0x4be6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3062), (uint8_t)GPR_U32(ctx, 18));
    // 0x4be6bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4be6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be6c0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4BE6C0u;
    SET_GPR_U32(ctx, 31, 0x4BE6C8u);
    ctx->pc = 0x4BE6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE6C0u;
    // 0x4be6c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4BE6C0u, 0x4BE6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE6C8u;
label_4be6c8:
    // 0x4be6c8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4be6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4be6cc: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4be6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4be6d0: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4be6d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4be6d4: 0x14440021  bne         $v0, $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4BE6D4u;
    {
        const bool branch_taken_0x4be6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4BE6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE6D4u;
        // 0x4be6d8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be6d4) {
            ctx->pc = 0x4BE75Cu;
            goto label_4be75c;
        }
    }
    ctx->pc = 0x4BE6DCu;
    // 0x4be6dc: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x4be6dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4be6e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4be6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4be6e4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4BE6E4u;
    {
        const bool branch_taken_0x4be6e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BE6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE6E4u;
        // 0x4be6e8: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be6e4) {
            ctx->pc = 0x4BE718u;
            goto label_4be718;
        }
    }
    ctx->pc = 0x4BE6ECu;
    // 0x4be6ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BE6ECu;
    {
        const bool branch_taken_0x4be6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE6ECu;
        // 0x4be6f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be6ec) {
            ctx->pc = 0x4BE704u;
            goto label_4be704;
        }
    }
    ctx->pc = 0x4BE6F4u;
    // 0x4be6f4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4BE6F4u;
    {
        const bool branch_taken_0x4be6f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BE6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE6F4u;
        // 0x4be6f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be6f4) {
            ctx->pc = 0x4BE720u;
            goto label_4be720;
        }
    }
    ctx->pc = 0x4BE6FCu;
    // 0x4be6fc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4BE6FCu;
    {
        const bool branch_taken_0x4be6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE6FCu;
        // 0x4be700: 0xa2220005  sb          $v0, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be6fc) {
            ctx->pc = 0x4BE734u;
            goto label_4be734;
        }
    }
    ctx->pc = 0x4BE704u;
label_4be704:
    // 0x4be704: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x4be704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x4be708: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BE708u;
    {
        const bool branch_taken_0x4be708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE708u;
        // 0x4be70c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be708) {
            ctx->pc = 0x4BE730u;
            goto label_4be730;
        }
    }
    ctx->pc = 0x4BE710u;
    // 0x4be710: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4BE710u;
    {
        const bool branch_taken_0x4be710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4be710) {
            ctx->pc = 0x4BE720u;
            goto label_4be720;
        }
    }
    ctx->pc = 0x4BE718u;
label_4be718:
    // 0x4be718: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4BE718u;
    {
        const bool branch_taken_0x4be718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE718u;
        // 0x4be71c: 0xa2320005  sb          $s2, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be718) {
            ctx->pc = 0x4BE734u;
            goto label_4be734;
        }
    }
    ctx->pc = 0x4BE720u;
label_4be720:
    // 0x4be720: 0xc12f926  jal         func_4BE498
    ctx->pc = 0x4BE720u;
    SET_GPR_U32(ctx, 31, 0x4BE728u);
    ctx->pc = 0x4BE724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE720u;
    // 0x4be724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BE498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BE498u, 0x4BE720u, 0x4BE728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE728u;
label_4be728:
    // 0x4be728: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4BE728u;
    {
        const bool branch_taken_0x4be728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE728u;
        // 0x4be72c: 0x92230005  lbu         $v1, 0x5($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be728) {
            ctx->pc = 0x4BE738u;
            goto label_4be738;
        }
    }
    ctx->pc = 0x4BE730u;
label_4be730:
    // 0x4be730: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x4be730u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
label_4be734:
    // 0x4be734: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x4be734u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
label_4be738:
    // 0x4be738: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4be738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4be73c: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BE73Cu;
    {
        const bool branch_taken_0x4be73c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4be73c) {
            ctx->pc = 0x4BE740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BE73Cu;
            // 0x4be740: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BE764u;
            goto label_4be764;
        }
    }
    ctx->pc = 0x4BE744u;
    // 0x4be744: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4be744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be748: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4be748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4be74c: 0xc13a4be  jal         func_4E92F8
    ctx->pc = 0x4BE74Cu;
    SET_GPR_U32(ctx, 31, 0x4BE754u);
    ctx->pc = 0x4BE750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE74Cu;
    // 0x4be750: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E92F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E92F8u, 0x4BE74Cu, 0x4BE754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE754u;
label_4be754:
    // 0x4be754: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4BE754u;
    {
        const bool branch_taken_0x4be754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE754u;
        // 0x4be758: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be754) {
            ctx->pc = 0x4BE764u;
            goto label_4be764;
        }
    }
    ctx->pc = 0x4BE75Cu;
label_4be75c:
    // 0x4be75c: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x4be75cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x4be760: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4be760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4be764:
    // 0x4be764: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4be764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be768: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4be768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4be76c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4be76cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4be770: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4be770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4be774: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE774u;
        // 0x4be778: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE77Cu;
}

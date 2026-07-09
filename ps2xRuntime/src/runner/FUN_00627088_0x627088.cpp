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

// Function: FUN_00627088
// Address: 0x627088 - 0x6271b0
void FUN_00627088_0x627088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00627088_0x627088");
#endif

    switch (ctx->pc) {
        case 0x6270acu: goto label_6270ac;
        case 0x6270e0u: goto label_6270e0;
        case 0x627178u: goto label_627178;
        case 0x627188u: goto label_627188;
        default: break;
    }

    ctx->pc = 0x627088u;

    // 0x627088: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x627088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x62708c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x62708cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x627090: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x627090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x627094: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x627094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627098: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x627098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x62709c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x62709cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6270a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6270a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6270a4: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x6270A4u;
    SET_GPR_U32(ctx, 31, 0x6270ACu);
    ctx->pc = 0x6270A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6270A4u;
    // 0x6270a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x6270A4u, 0x6270ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6270ACu;
label_6270ac:
    // 0x6270ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6270acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6270b0: 0x96080b1e  lhu         $t0, 0xB1E($s0)
    ctx->pc = 0x6270b0u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    // 0x6270b4: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x6270b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6270b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6270b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6270bc: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x6270bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6270c0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6270c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6270c4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x6270c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6270c8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6270c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6270cc: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6270CCu;
    {
        const bool branch_taken_0x6270cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6270D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6270CCu;
        // 0x6270d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6270cc) {
            ctx->pc = 0x627140u;
            goto label_627140;
        }
    }
    ctx->pc = 0x6270D4u;
    // 0x6270d4: 0x240b7fff  addiu       $t3, $zero, 0x7FFF
    ctx->pc = 0x6270d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6270d8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x6270d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6270dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6270dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_6270e0:
    // 0x6270e0: 0x50480005  beql        $v0, $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6270E0u;
    {
        const bool branch_taken_0x6270e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x6270e0) {
            ctx->pc = 0x6270E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6270E0u;
            // 0x6270e4: 0x90a2000d  lbu         $v0, 0xD($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6270F8u;
            goto label_6270f8;
        }
    }
    ctx->pc = 0x6270E8u;
    // 0x6270e8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6270e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6270ec: 0x5450000e  bnel        $v0, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x6270ECu;
    {
        const bool branch_taken_0x6270ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x6270ec) {
            ctx->pc = 0x6270F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6270ECu;
            // 0x6270f0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x627128u;
            goto label_627128;
        }
    }
    ctx->pc = 0x6270F4u;
    // 0x6270f4: 0x90a2000d  lbu         $v0, 0xD($a1)
    ctx->pc = 0x6270f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
label_6270f8:
    // 0x6270f8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6270F8u;
    {
        const bool branch_taken_0x6270f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6270f8) {
            ctx->pc = 0x6270FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6270F8u;
            // 0x6270fc: 0x90a3000c  lbu         $v1, 0xC($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62710Cu;
            goto label_62710c;
        }
    }
    ctx->pc = 0x627100u;
    // 0x627100: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x627100u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x627104: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x627104u;
    {
        const bool branch_taken_0x627104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627104u;
        // 0x627108: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627104) {
            ctx->pc = 0x627140u;
            goto label_627140;
        }
    }
    ctx->pc = 0x62710Cu;
label_62710c:
    // 0x62710c: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x62710cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x627110: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x627110u;
    {
        const bool branch_taken_0x627110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x627110) {
            ctx->pc = 0x627114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627110u;
            // 0x627114: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x627128u;
            goto label_627128;
        }
    }
    ctx->pc = 0x627118u;
    // 0x627118: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x627118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62711c: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x62711cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627120: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x627120u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x627124: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x627124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_627128:
    // 0x627128: 0x2cc20010  sltiu       $v0, $a2, 0x10
    ctx->pc = 0x627128u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x62712c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x62712Cu;
    {
        const bool branch_taken_0x62712c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x627130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62712Cu;
        // 0x627130: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62712c) {
            ctx->pc = 0x627140u;
            goto label_627140;
        }
    }
    ctx->pc = 0x627134u;
    // 0x627134: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x627134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x627138: 0x544bffe9  bnel        $v0, $t3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x627138u;
    {
        const bool branch_taken_0x627138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x627138) {
            ctx->pc = 0x62713Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627138u;
            // 0x62713c: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6270E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6270e0;
        }
    }
    ctx->pc = 0x627140u;
label_627140:
    // 0x627140: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x627140u;
    {
        const bool branch_taken_0x627140 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x627144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627140u;
        // 0x627144: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627140) {
            ctx->pc = 0x627198u;
            goto label_627198;
        }
    }
    ctx->pc = 0x627148u;
    // 0x627148: 0x52400014  beql        $s2, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x627148u;
    {
        const bool branch_taken_0x627148 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x627148) {
            ctx->pc = 0x62714Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627148u;
            // 0x62714c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62719Cu;
            goto label_62719c;
        }
    }
    ctx->pc = 0x627150u;
    // 0x627150: 0x11200011  beqz        $t1, . + 4 + (0x11 << 2)
    ctx->pc = 0x627150u;
    {
        const bool branch_taken_0x627150 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x627154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627150u;
        // 0x627154: 0xa1900  sll         $v1, $t2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627150) {
            ctx->pc = 0x627198u;
            goto label_627198;
        }
    }
    ctx->pc = 0x627158u;
    // 0x627158: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x627158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x62715c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x62715cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x627160: 0x14880003  bne         $a0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x627160u;
    {
        const bool branch_taken_0x627160 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 8));
        if (branch_taken_0x627160) {
            ctx->pc = 0x627170u;
            goto label_627170;
        }
    }
    ctx->pc = 0x627168u;
    // 0x627168: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x627168u;
    {
        const bool branch_taken_0x627168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627168u;
        // 0x62716c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627168) {
            ctx->pc = 0x627180u;
            goto label_627180;
        }
    }
    ctx->pc = 0x627170u;
label_627170:
    // 0x627170: 0xc18916a  jal         func_6245A8
    ctx->pc = 0x627170u;
    SET_GPR_U32(ctx, 31, 0x627178u);
    ctx->pc = 0x6245A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6245A8u, 0x627170u, 0x627178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627178u;
label_627178:
    // 0x627178: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x627178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x62717c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62717cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_627180:
    // 0x627180: 0xc14df20  jal         func_537C80
    ctx->pc = 0x627180u;
    SET_GPR_U32(ctx, 31, 0x627188u);
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x627180u, 0x627188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627188u;
label_627188:
    // 0x627188: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x627188u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x62718c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x62718cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x627190: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x627190u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x627194: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x627194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_627198:
    // 0x627198: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x627198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_62719c:
    // 0x62719c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x62719cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6271a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6271a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6271a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6271a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6271a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6271A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6271ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6271A8u;
        // 0x6271ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6271A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6271B0u;
}

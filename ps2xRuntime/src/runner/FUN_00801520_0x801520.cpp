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

// Function: FUN_00801520
// Address: 0x801520 - 0x801800
void FUN_00801520_0x801520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00801520_0x801520");
#endif

    switch (ctx->pc) {
        case 0x801588u: goto label_801588;
        case 0x8015acu: goto label_8015ac;
        case 0x8015e0u: goto label_8015e0;
        case 0x80168cu: goto label_80168c;
        case 0x8016c8u: goto label_8016c8;
        case 0x8017d0u: goto label_8017d0;
        default: break;
    }

    ctx->pc = 0x801520u;

    // 0x801520: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x801520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x801524: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x801524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x801528: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x801528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x80152c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80152cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x801530: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x801530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x801534: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x801534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801538: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x801538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x80153c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x80153cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801540: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x801540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x801544: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x801544u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801548: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x801548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x80154c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x80154cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x801550: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x801550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x801554: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x801554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x801558: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x801558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x80155c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x80155cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x801560: 0x8e32001c  lw          $s2, 0x1C($s1)
    ctx->pc = 0x801560u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x801564: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x801564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x801568: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x801568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x80156c: 0x1062008d  beq         $v1, $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x80156Cu;
    {
        const bool branch_taken_0x80156c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x801570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80156Cu;
        // 0x801570: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80156c) {
            ctx->pc = 0x8017A4u;
            goto label_8017a4;
        }
    }
    ctx->pc = 0x801574u;
    // 0x801574: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x801574u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x801578: 0x27be0010  addiu       $fp, $sp, 0x10
    ctx->pc = 0x801578u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x80157c: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x80157cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x801580: 0x8e50000c  lw          $s0, 0xC($s2)
    ctx->pc = 0x801580u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x801584: 0x0  nop
    ctx->pc = 0x801584u;
    // NOP
label_801588:
    // 0x801588: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x801588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x80158c: 0x26560010  addiu       $s6, $s2, 0x10
    ctx->pc = 0x80158cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x801590: 0x1214007e  beq         $s0, $s4, . + 4 + (0x7E << 2)
    ctx->pc = 0x801590u;
    {
        const bool branch_taken_0x801590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x801594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801590u;
        // 0x801594: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801590) {
            ctx->pc = 0x80178Cu;
            goto label_80178c;
        }
    }
    ctx->pc = 0x801598u;
    // 0x801598: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x801598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x80159c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x80159cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8015a0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x8015a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8015a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x8015A4u;
    SET_GPR_U32(ctx, 31, 0x8015ACu);
    ctx->pc = 0x8015A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8015A4u;
    // 0x8015a8: 0x2610ffd5  addiu       $s0, $s0, -0x2B (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967253));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x8015A4u, 0x8015ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8015ACu;
label_8015ac:
    // 0x8015ac: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x8015acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x8015b0: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x8015b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x8015b4: 0x3c31821  addu        $v1, $fp, $v1
    ctx->pc = 0x8015b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x8015b8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x8015b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8015bc: 0xac750000  sw          $s5, 0x0($v1)
    ctx->pc = 0x8015bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 21));
    // 0x8015c0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x8015c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x8015c4: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x8015c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x8015c8: 0x10540021  beq         $v0, $s4, . + 4 + (0x21 << 2)
    ctx->pc = 0x8015C8u;
    {
        const bool branch_taken_0x8015c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x8015CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8015C8u;
        // 0x8015cc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8015c8) {
            ctx->pc = 0x801650u;
            goto label_801650;
        }
    }
    ctx->pc = 0x8015D0u;
    // 0x8015d0: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x8015d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x8015d4: 0x240a002b  addiu       $t2, $zero, 0x2B
    ctx->pc = 0x8015d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x8015d8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x8015d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x8015dc: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x8015dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_8015e0:
    // 0x8015e0: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x8015e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x8015e4: 0x50860016  beql        $a0, $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x8015E4u;
    {
        const bool branch_taken_0x8015e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x8015e4) {
            ctx->pc = 0x8015E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8015E4u;
            // 0x8015e8: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x801640u;
            goto label_801640;
        }
    }
    ctx->pc = 0x8015ECu;
    // 0x8015ec: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x8015ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x8015f0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x8015f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8015f4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8015F4u;
    {
        const bool branch_taken_0x8015f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8015f4) {
            ctx->pc = 0x80160Cu;
            goto label_80160c;
        }
    }
    ctx->pc = 0x8015FCu;
    // 0x8015fc: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x8015fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x801600: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x801600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x801604: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x801604u;
    {
        const bool branch_taken_0x801604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x801608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801604u;
        // 0x801608: 0x2490ffd5  addiu       $s0, $a0, -0x2B (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967253));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801604) {
            ctx->pc = 0x801624u;
            goto label_801624;
        }
    }
    ctx->pc = 0x80160Cu;
label_80160c:
    // 0x80160c: 0x548a000c  bnel        $a0, $t2, . + 4 + (0xC << 2)
    ctx->pc = 0x80160Cu;
    {
        const bool branch_taken_0x80160c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 10));
        if (branch_taken_0x80160c) {
            ctx->pc = 0x801610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80160Cu;
            // 0x801610: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x801640u;
            goto label_801640;
        }
    }
    ctx->pc = 0x801614u;
    // 0x801614: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x801614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x801618: 0x54460009  bnel        $v0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x801618u;
    {
        const bool branch_taken_0x801618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x801618) {
            ctx->pc = 0x80161Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801618u;
            // 0x80161c: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x801640u;
            goto label_801640;
        }
    }
    ctx->pc = 0x801620u;
    // 0x801620: 0x2490ffd5  addiu       $s0, $a0, -0x2B
    ctx->pc = 0x801620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967253));
label_801624:
    // 0x801624: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x801624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x801628: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x801628u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x80162c: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x80162cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x801630: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x801630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x801634: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x801634u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x801638: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x801638u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
    // 0x80163c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x80163cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_801640:
    // 0x801640: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x801640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801644: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x801644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x801648: 0x1466ffe5  bne         $v1, $a2, . + 4 + (-0x1B << 2)
    ctx->pc = 0x801648u;
    {
        const bool branch_taken_0x801648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x80164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801648u;
        // 0x80164c: 0x304700ff  andi        $a3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x801648) {
            ctx->pc = 0x8015E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8015e0;
        }
    }
    ctx->pc = 0x801650u;
label_801650:
    // 0x801650: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x801650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x801654: 0x55020013  bnel        $t0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x801654u;
    {
        const bool branch_taken_0x801654 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x801654) {
            ctx->pc = 0x801658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801654u;
            // 0x801658: 0x9e470004  lwu         $a3, 0x4($s2) (Delay Slot)
            SET_GPR_U32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8016A4u;
            goto label_8016a4;
        }
    }
    ctx->pc = 0x80165Cu;
    // 0x80165c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x80165cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x801660: 0x50540010  beql        $v0, $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x801660u;
    {
        const bool branch_taken_0x801660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x801660) {
            ctx->pc = 0x801664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801660u;
            // 0x801664: 0x9e470004  lwu         $a3, 0x4($s2) (Delay Slot)
            SET_GPR_U32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8016A4u;
            goto label_8016a4;
        }
    }
    ctx->pc = 0x801668u;
    // 0x801668: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x801668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x80166c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80166cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x801670: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x801670u;
    {
        const bool branch_taken_0x801670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x801674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801670u;
        // 0x801674: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801670) {
            ctx->pc = 0x8016A0u;
            goto label_8016a0;
        }
    }
    ctx->pc = 0x801678u;
    // 0x801678: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x801678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x80167c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x80167cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x801680: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x801680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x801684: 0xc1fe88e  jal         func_7FA238
    ctx->pc = 0x801684u;
    SET_GPR_U32(ctx, 31, 0x80168Cu);
    ctx->pc = 0x801688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801684u;
    // 0x801688: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA238u, 0x801684u, 0x80168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80168Cu;
label_80168c:
    // 0x80168c: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x80168cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x801690: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x801690u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x801694: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x801694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x801698: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x801698u;
    {
        const bool branch_taken_0x801698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801698u;
        // 0x80169c: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801698) {
            ctx->pc = 0x80174Cu;
            goto label_80174c;
        }
    }
    ctx->pc = 0x8016A0u;
label_8016a0:
    // 0x8016a0: 0x9e470004  lwu         $a3, 0x4($s2)
    ctx->pc = 0x8016a0u;
    SET_GPR_U32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_8016a4:
    // 0x8016a4: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x8016a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8016a8: 0x9e420008  lwu         $v0, 0x8($s2)
    ctx->pc = 0x8016a8u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x8016ac: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x8016acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8016b0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x8016b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8016b4: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x8016b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x8016b8: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x8016b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x8016bc: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x8016bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x8016c0: 0xc1febac  jal         func_7FAEB0
    ctx->pc = 0x8016C0u;
    SET_GPR_U32(ctx, 31, 0x8016C8u);
    ctx->pc = 0x8016C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8016C0u;
    // 0x8016c4: 0x8e26002c  lw          $a2, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAEB0u, 0x8016C0u, 0x8016C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8016C8u;
label_8016c8:
    // 0x8016c8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x8016c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8016cc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x8016ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x8016d0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x8016d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8016d4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x8016d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x8016d8: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x8016d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x8016dc: 0x10850006  beq         $a0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8016DCu;
    {
        const bool branch_taken_0x8016dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x8016E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8016DCu;
        // 0x8016e0: 0xa6630000  sh          $v1, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8016dc) {
            ctx->pc = 0x8016F8u;
            goto label_8016f8;
        }
    }
    ctx->pc = 0x8016E4u;
    // 0x8016e4: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x8016e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x8016e8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x8016e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8016ec: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x8016ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8016f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8016f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8016f4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x8016f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_8016f8:
    // 0x8016f8: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x8016f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x8016fc: 0x10850005  beq         $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8016FCu;
    {
        const bool branch_taken_0x8016fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x801700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8016FCu;
        // 0x801700: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8016fc) {
            ctx->pc = 0x801714u;
            goto label_801714;
        }
    }
    ctx->pc = 0x801704u;
    // 0x801704: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x801704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x801708: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x801708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x80170c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80170cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x801710: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x801710u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_801714:
    // 0x801714: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x801714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x801718: 0x10850005  beq         $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x801718u;
    {
        const bool branch_taken_0x801718 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x80171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801718u;
        // 0x80171c: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801718) {
            ctx->pc = 0x801730u;
            goto label_801730;
        }
    }
    ctx->pc = 0x801720u;
    // 0x801720: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x801720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x801724: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x801724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x801728: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x801728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x80172c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x80172cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_801730:
    // 0x801730: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x801730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x801734: 0x10850005  beq         $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x801734u;
    {
        const bool branch_taken_0x801734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x801738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801734u;
        // 0x801738: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801734) {
            ctx->pc = 0x80174Cu;
            goto label_80174c;
        }
    }
    ctx->pc = 0x80173Cu;
    // 0x80173c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x80173cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x801740: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x801740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x801744: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x801744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x801748: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x801748u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_80174c:
    // 0x80174c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x80174cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x801750: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x801750u;
    {
        const bool branch_taken_0x801750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x801754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801750u;
        // 0x801754: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801750) {
            ctx->pc = 0x801778u;
            goto label_801778;
        }
    }
    ctx->pc = 0x801758u;
    // 0x801758: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x801758u;
    {
        const bool branch_taken_0x801758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x80175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801758u;
        // 0x80175c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801758) {
            ctx->pc = 0x801778u;
            goto label_801778;
        }
    }
    ctx->pc = 0x801760u;
    // 0x801760: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x801760u;
    {
        const bool branch_taken_0x801760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x801764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801760u;
        // 0x801764: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801760) {
            ctx->pc = 0x801778u;
            goto label_801778;
        }
    }
    ctx->pc = 0x801768u;
    // 0x801768: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x801768u;
    {
        const bool branch_taken_0x801768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x801768) {
            ctx->pc = 0x80176Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801768u;
            // 0x80176c: 0xae54000c  sw          $s4, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80177Cu;
            goto label_80177c;
        }
    }
    ctx->pc = 0x801770u;
    // 0x801770: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x801770u;
    {
        const bool branch_taken_0x801770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801770u;
        // 0x801774: 0xa6600000  sh          $zero, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801770) {
            ctx->pc = 0x8017A4u;
            goto label_8017a4;
        }
    }
    ctx->pc = 0x801778u;
label_801778:
    // 0x801778: 0xae54000c  sw          $s4, 0xC($s2)
    ctx->pc = 0x801778u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 20));
label_80177c:
    // 0x80177c: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x80177cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x801780: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x801780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x801784: 0x52e20008  beql        $s7, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x801784u;
    {
        const bool branch_taken_0x801784 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        if (branch_taken_0x801784) {
            ctx->pc = 0x801788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801784u;
            // 0x801788: 0x8e660004  lw          $a2, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8017A8u;
            goto label_8017a8;
        }
    }
    ctx->pc = 0x80178Cu;
label_80178c:
    // 0x80178c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x80178cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x801790: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x801790u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801794: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x801794u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x801798: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x801798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x80179c: 0x5454ff7a  bnel        $v0, $s4, . + 4 + (-0x86 << 2)
    ctx->pc = 0x80179Cu;
    {
        const bool branch_taken_0x80179c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x80179c) {
            ctx->pc = 0x8017A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80179Cu;
            // 0x8017a0: 0x8e50000c  lw          $s0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x801588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_801588;
        }
    }
    ctx->pc = 0x8017A4u;
label_8017a4:
    // 0x8017a4: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x8017a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_8017a8:
    // 0x8017a8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x8017A8u;
    {
        const bool branch_taken_0x8017a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x8017ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8017A8u;
        // 0x8017ac: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8017a8) {
            ctx->pc = 0x8017C8u;
            goto label_8017c8;
        }
    }
    ctx->pc = 0x8017B0u;
    // 0x8017b0: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8017B0u;
    {
        const bool branch_taken_0x8017b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x8017B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8017B0u;
        // 0x8017b4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8017b0) {
            ctx->pc = 0x8017C8u;
            goto label_8017c8;
        }
    }
    ctx->pc = 0x8017B8u;
    // 0x8017b8: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8017B8u;
    {
        const bool branch_taken_0x8017b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x8017BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8017B8u;
        // 0x8017bc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8017b8) {
            ctx->pc = 0x8017C8u;
            goto label_8017c8;
        }
    }
    ctx->pc = 0x8017C0u;
    // 0x8017c0: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8017C0u;
    {
        const bool branch_taken_0x8017c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x8017C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8017C0u;
        // 0x8017c4: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8017c0) {
            ctx->pc = 0x8017D4u;
            goto label_8017d4;
        }
    }
    ctx->pc = 0x8017C8u;
label_8017c8:
    // 0x8017c8: 0xc2002e2  jal         func_800B88
    ctx->pc = 0x8017C8u;
    SET_GPR_U32(ctx, 31, 0x8017D0u);
    ctx->pc = 0x8017CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8017C8u;
    // 0x8017cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x800B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x800B88u, 0x8017C8u, 0x8017D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8017D0u;
label_8017d0:
    // 0x8017d0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x8017d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_8017d4:
    // 0x8017d4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x8017d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x8017d8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x8017d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8017dc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x8017dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8017e0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x8017e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8017e4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x8017e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8017e8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x8017e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8017ec: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x8017ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8017f0: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x8017f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8017f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x8017f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8017f8: 0x3e00008  jr          $ra
    ctx->pc = 0x8017F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8017FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8017F8u;
        // 0x8017fc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8017F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x801800u;
}

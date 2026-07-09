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

// Function: FUN_00643520
// Address: 0x643520 - 0x643730
void FUN_00643520_0x643520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00643520_0x643520");
#endif

    switch (ctx->pc) {
        case 0x64357cu: goto label_64357c;
        case 0x6435a4u: goto label_6435a4;
        case 0x6435e0u: goto label_6435e0;
        case 0x643630u: goto label_643630;
        case 0x6436bcu: goto label_6436bc;
        case 0x6436d4u: goto label_6436d4;
        case 0x6436e8u: goto label_6436e8;
        case 0x6436fcu: goto label_6436fc;
        default: break;
    }

    ctx->pc = 0x643520u;

    // 0x643520: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x643520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x643524: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x643524u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x643528: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x643528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x64352c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64352cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x643530: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x643530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x643534: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x643534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x643538: 0x24a55300  addiu       $a1, $a1, 0x5300
    ctx->pc = 0x643538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21248));
    // 0x64353c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x64353cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x643540: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x643540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x643544: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x643544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x643548: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x643548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x64354c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x64354cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x643550: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x643550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x643554: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x643554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x643558: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x643558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x64355c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x64355cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x643560: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x643560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x643564: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x643564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x643568: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x643568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x64356c: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x64356cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x643570: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x643570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x643574: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643574u;
    SET_GPR_U32(ctx, 31, 0x64357Cu);
    ctx->pc = 0x643578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643574u;
    // 0x643578: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643574u, 0x64357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64357Cu;
label_64357c:
    // 0x64357c: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x64357cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x643580: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643584: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x643584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x643588: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x643588u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x64358c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x64358cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x643590: 0xaf84a058  sw          $a0, -0x5FA8($gp)
    ctx->pc = 0x643590u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942808), GPR_U32(ctx, 4));
    // 0x643594: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x643594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x643598: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x643598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x64359c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x64359Cu;
    SET_GPR_U32(ctx, 31, 0x6435A4u);
    ctx->pc = 0x6435A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64359Cu;
    // 0x6435a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x64359Cu, 0x6435A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6435A4u;
label_6435a4:
    // 0x6435a4: 0x16000034  bnez        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x6435A4u;
    {
        const bool branch_taken_0x6435a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6435A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6435A4u;
        // 0x6435a8: 0xaf82a054  sw          $v0, -0x5FAC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942804), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6435a4) {
            ctx->pc = 0x643678u;
            goto label_643678;
        }
    }
    ctx->pc = 0x6435ACu;
    // 0x6435ac: 0x8f82a058  lw          $v0, -0x5FA8($gp)
    ctx->pc = 0x6435acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942808)));
    // 0x6435b0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6435b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6435b4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x6435B4u;
    {
        const bool branch_taken_0x6435b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6435B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6435B4u;
        // 0x6435b8: 0x8f8aa054  lw          $t2, -0x5FAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6435b4) {
            ctx->pc = 0x643678u;
            goto label_643678;
        }
    }
    ctx->pc = 0x6435BCu;
    // 0x6435bc: 0x240c0008  addiu       $t4, $zero, 0x8
    ctx->pc = 0x6435bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6435c0: 0x241e0007  addiu       $fp, $zero, 0x7
    ctx->pc = 0x6435c0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6435c4: 0x24170006  addiu       $s7, $zero, 0x6
    ctx->pc = 0x6435c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6435c8: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x6435c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6435cc: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x6435ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6435d0: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x6435d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6435d4: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x6435d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6435d8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6435d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6435dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6435dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6435e0:
    // 0x6435e0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x6435e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x6435e4: 0x24455330  addiu       $a1, $v0, 0x5330
    ctx->pc = 0x6435e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21296));
    // 0x6435e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6435e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6435ec: 0x15e4021  addu        $t0, $t2, $fp
    ctx->pc = 0x6435ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 30)));
    // 0x6435f0: 0x14c4821  addu        $t1, $t2, $t4
    ctx->pc = 0x6435f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 12)));
    // 0x6435f4: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x6435f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x6435f8: 0x1571821  addu        $v1, $t2, $s7
    ctx->pc = 0x6435f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 23)));
    // 0x6435fc: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x6435fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x643600: 0x1561021  addu        $v0, $t2, $s6
    ctx->pc = 0x643600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 22)));
    // 0x643604: 0x1555821  addu        $t3, $t2, $s5
    ctx->pc = 0x643604u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 21)));
    // 0x643608: 0x1513821  addu        $a3, $t2, $s1
    ctx->pc = 0x643608u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 17)));
    // 0x64360c: 0x1524021  addu        $t0, $t2, $s2
    ctx->pc = 0x64360cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 18)));
    // 0x643610: 0x1534821  addu        $t1, $t2, $s3
    ctx->pc = 0x643610u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 19)));
    // 0x643614: 0x258c0009  addiu       $t4, $t4, 0x9
    ctx->pc = 0x643614u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 9));
    // 0x643618: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x643618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x64361c: 0x1545021  addu        $t2, $t2, $s4
    ctx->pc = 0x64361cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 20)));
    // 0x643620: 0x7fac0050  sq          $t4, 0x50($sp)
    ctx->pc = 0x643620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 12));
    // 0x643624: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x643624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x643628: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643628u;
    SET_GPR_U32(ctx, 31, 0x643630u);
    ctx->pc = 0x64362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643628u;
    // 0x64362c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643628u, 0x643630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643630u;
label_643630:
    // 0x643630: 0x27de0009  addiu       $fp, $fp, 0x9
    ctx->pc = 0x643630u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 9));
    // 0x643634: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x643634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x643638: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643638u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64363c: 0x26f70009  addiu       $s7, $s7, 0x9
    ctx->pc = 0x64363cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 9));
    // 0x643640: 0x26d60009  addiu       $s6, $s6, 0x9
    ctx->pc = 0x643640u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 9));
    // 0x643644: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x643644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x643648: 0x26b50009  addiu       $s5, $s5, 0x9
    ctx->pc = 0x643648u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 9));
    // 0x64364c: 0x26940009  addiu       $s4, $s4, 0x9
    ctx->pc = 0x64364cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 9));
    // 0x643650: 0x26730009  addiu       $s3, $s3, 0x9
    ctx->pc = 0x643650u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 9));
    // 0x643654: 0x26520009  addiu       $s2, $s2, 0x9
    ctx->pc = 0x643654u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 9));
    // 0x643658: 0x26310009  addiu       $s1, $s1, 0x9
    ctx->pc = 0x643658u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
    // 0x64365c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x64365cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x643660: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x643660u;
    {
        const bool branch_taken_0x643660 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643660u;
        // 0x643664: 0x7bac0050  lq          $t4, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643660) {
            ctx->pc = 0x643678u;
            goto label_643678;
        }
    }
    ctx->pc = 0x643668u;
    // 0x643668: 0x8f82a058  lw          $v0, -0x5FA8($gp)
    ctx->pc = 0x643668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942808)));
    // 0x64366c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x64366cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x643670: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x643670u;
    {
        const bool branch_taken_0x643670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x643674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643670u;
        // 0x643674: 0x8f8aa054  lw          $t2, -0x5FAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643670) {
            ctx->pc = 0x6435E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6435e0;
        }
    }
    ctx->pc = 0x643678u;
label_643678:
    // 0x643678: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x643678u;
    {
        const bool branch_taken_0x643678 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x64367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643678u;
        // 0x64367c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643678) {
            ctx->pc = 0x64369Cu;
            goto label_64369c;
        }
    }
    ctx->pc = 0x643680u;
    // 0x643680: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x643680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x643684: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x643684u;
    {
        const bool branch_taken_0x643684 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x643688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643684u;
        // 0x643688: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643684) {
            ctx->pc = 0x64369Cu;
            goto label_64369c;
        }
    }
    ctx->pc = 0x64368Cu;
    // 0x64368c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64368Cu;
    {
        const bool branch_taken_0x64368c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x643690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64368Cu;
        // 0x643690: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64368c) {
            ctx->pc = 0x64369Cu;
            goto label_64369c;
        }
    }
    ctx->pc = 0x643694u;
    // 0x643694: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x643694u;
    {
        const bool branch_taken_0x643694 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x643698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643694u;
        // 0x643698: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643694) {
            ctx->pc = 0x6436A4u;
            goto label_6436a4;
        }
    }
    ctx->pc = 0x64369Cu;
label_64369c:
    // 0x64369c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64369cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6436a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6436a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6436a4:
    // 0x6436a4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6436A4u;
    {
        const bool branch_taken_0x6436a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6436A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6436A4u;
        // 0x6436a8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6436a4) {
            ctx->pc = 0x6436C4u;
            goto label_6436c4;
        }
    }
    ctx->pc = 0x6436ACu;
    // 0x6436ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6436ACu;
    {
        const bool branch_taken_0x6436ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6436B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6436ACu;
        // 0x6436b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6436ac) {
            ctx->pc = 0x6436D4u;
            goto label_6436d4;
        }
    }
    ctx->pc = 0x6436B4u;
    // 0x6436b4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6436B4u;
    SET_GPR_U32(ctx, 31, 0x6436BCu);
    ctx->pc = 0x6436B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6436B4u;
    // 0x6436b8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6436B4u, 0x6436BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6436BCu;
label_6436bc:
    // 0x6436bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6436BCu;
    {
        const bool branch_taken_0x6436bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6436C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6436BCu;
        // 0x6436c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6436bc) {
            ctx->pc = 0x6436D4u;
            goto label_6436d4;
        }
    }
    ctx->pc = 0x6436C4u;
label_6436c4:
    // 0x6436c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6436C4u;
    {
        const bool branch_taken_0x6436c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6436c4) {
            ctx->pc = 0x6436D4u;
            goto label_6436d4;
        }
    }
    ctx->pc = 0x6436CCu;
    // 0x6436cc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6436CCu;
    SET_GPR_U32(ctx, 31, 0x6436D4u);
    ctx->pc = 0x6436D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6436CCu;
    // 0x6436d0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6436CCu, 0x6436D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6436D4u;
label_6436d4:
    // 0x6436d4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6436D4u;
    {
        const bool branch_taken_0x6436d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6436D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6436D4u;
        // 0x6436d8: 0x3c054253  lui         $a1, 0x4253 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16979 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6436d4) {
            ctx->pc = 0x6436F0u;
            goto label_6436f0;
        }
    }
    ctx->pc = 0x6436DCu;
    // 0x6436dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6436dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6436e0: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x6436E0u;
    SET_GPR_U32(ctx, 31, 0x6436E8u);
    ctx->pc = 0x6436E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6436E0u;
    // 0x6436e4: 0x34a54344  ori         $a1, $a1, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x6436E0u, 0x6436E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6436E8u;
label_6436e8:
    // 0x6436e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6436E8u;
    {
        const bool branch_taken_0x6436e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6436ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6436E8u;
        // 0x6436ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6436e8) {
            ctx->pc = 0x6436FCu;
            goto label_6436fc;
        }
    }
    ctx->pc = 0x6436F0u;
label_6436f0:
    // 0x6436f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6436f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6436f4: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x6436F4u;
    SET_GPR_U32(ctx, 31, 0x6436FCu);
    ctx->pc = 0x6436F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6436F4u;
    // 0x6436f8: 0x34a54344  ori         $a1, $a1, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x6436F4u, 0x6436FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6436FCu;
label_6436fc:
    // 0x6436fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6436fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643700: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x643700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x643704: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x643704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x643708: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x643708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x64370c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x64370cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x643710: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x643710u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x643714: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x643714u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x643718: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x643718u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x64371c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x64371cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x643720: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x643720u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x643724: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x643724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x643728: 0x3e00008  jr          $ra
    ctx->pc = 0x643728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643728u;
        // 0x64372c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x643728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x643730u;
}

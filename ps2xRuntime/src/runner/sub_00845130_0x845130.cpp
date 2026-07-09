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

// Function: sub_00845130
// Address: 0x845130 - 0x845ae0
void sub_00845130_0x845130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00845130_0x845130");
#endif

    switch (ctx->pc) {
        case 0x845298u: goto label_845298;
        case 0x845340u: goto label_845340;
        case 0x845354u: goto label_845354;
        case 0x845378u: goto label_845378;
        case 0x845394u: goto label_845394;
        case 0x84539cu: goto label_84539c;
        case 0x8453a4u: goto label_8453a4;
        case 0x8453acu: goto label_8453ac;
        case 0x8453bcu: goto label_8453bc;
        case 0x8453c4u: goto label_8453c4;
        case 0x8453ccu: goto label_8453cc;
        case 0x8453d4u: goto label_8453d4;
        case 0x8453dcu: goto label_8453dc;
        case 0x845468u: goto label_845468;
        case 0x845470u: goto label_845470;
        case 0x845474u: goto label_845474;
        case 0x8457a0u: goto label_8457a0;
        case 0x845a70u: goto label_845a70;
        default: break;
    }

    ctx->pc = 0x845130u;

    // 0x845130: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x845130u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x845134: 0x87855b80  lh          $a1, 0x5B80($gp)
    ctx->pc = 0x845134u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23424)));
    // 0x845138: 0x44403  sra         $t0, $a0, 16
    ctx->pc = 0x845138u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 4), 16));
    // 0x84513c: 0x105102a  slt         $v0, $t0, $a1
    ctx->pc = 0x84513cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x845140: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x845140u;
    {
        const bool branch_taken_0x845140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x845144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845140u;
        // 0x845144: 0x97845b80  lhu         $a0, 0x5B80($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845140) {
            ctx->pc = 0x84517Cu;
            goto label_84517c;
        }
    }
    ctx->pc = 0x845148u;
    // 0x845148: 0x883023  subu        $a2, $a0, $t0
    ctx->pc = 0x845148u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x84514c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x84514cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x845150: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x845150u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x845154: 0x8f845b84  lw          $a0, 0x5B84($gp)
    ctx->pc = 0x845154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23428)));
    // 0x845158: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x845158u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x84515c: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x84515cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x845160: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x845160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x845164: 0xa45006  srlv        $t2, $a0, $a1
    ctx->pc = 0x845164u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x845168: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x845168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x84516c: 0xa7865b80  sh          $a2, 0x5B80($gp)
    ctx->pc = 0x84516cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 6));
    // 0x845170: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x845170u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x845174: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x845174u;
    {
        const bool branch_taken_0x845174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845174u;
        // 0x845178: 0xaf845b84  sw          $a0, 0x5B84($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845174) {
            ctx->pc = 0x845320u;
            goto label_845320;
        }
    }
    ctx->pc = 0x84517Cu;
label_84517c:
    // 0x84517c: 0x1041023  subu        $v0, $t0, $a0
    ctx->pc = 0x84517cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x845180: 0x87875b82  lh          $a3, 0x5B82($gp)
    ctx->pc = 0x845180u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x845184: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x845184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x845188: 0x87845b8a  lh          $a0, 0x5B8A($gp)
    ctx->pc = 0x845188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23434)));
    // 0x84518c: 0x24403  sra         $t0, $v0, 16
    ctx->pc = 0x84518cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 16));
    // 0x845190: 0x8f8a5b84  lw          $t2, 0x5B84($gp)
    ctx->pc = 0x845190u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23428)));
    // 0x845194: 0x10870033  beq         $a0, $a3, . + 4 + (0x33 << 2)
    ctx->pc = 0x845194u;
    {
        const bool branch_taken_0x845194 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        ctx->pc = 0x845198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845194u;
        // 0x845198: 0x97835b8a  lhu         $v1, 0x5B8A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23434)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845194) {
            ctx->pc = 0x845264u;
            goto label_845264;
        }
    }
    ctx->pc = 0x84519Cu;
    // 0x84519c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x84519cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x8451a0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8451a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8451a4: 0x2449ebf0  addiu       $t1, $v0, -0x1410
    ctx->pc = 0x8451a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x8451a8: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x8451a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x8451ac: 0x891021  addu        $v0, $a0, $t1
    ctx->pc = 0x8451acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x8451b0: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x8451b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8451b4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x8451b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8451b8: 0xa7865b8a  sh          $a2, 0x5B8A($gp)
    ctx->pc = 0x8451b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 6));
    // 0x8451bc: 0x10670026  beq         $v1, $a3, . + 4 + (0x26 << 2)
    ctx->pc = 0x8451BCu;
    {
        const bool branch_taken_0x8451bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x8451C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8451BCu;
        // 0x8451c0: 0xaf825b84  sw          $v0, 0x5B84($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8451bc) {
            ctx->pc = 0x845258u;
            goto label_845258;
        }
    }
    ctx->pc = 0x8451C4u;
    // 0x8451c4: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x8451c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x8451c8: 0x22a00  sll         $a1, $v0, 8
    ctx->pc = 0x8451c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x8451cc: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x8451ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8451d0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x8451d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x8451d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x8451d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x8451d8: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x8451d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x8451dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8451dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8451e0: 0xaf855b84  sw          $a1, 0x5B84($gp)
    ctx->pc = 0x8451e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 5));
    // 0x8451e4: 0x10670019  beq         $v1, $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x8451E4u;
    {
        const bool branch_taken_0x8451e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x8451E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8451E4u;
        // 0x8451e8: 0xa7825b8a  sh          $v0, 0x5B8A($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8451e4) {
            ctx->pc = 0x84524Cu;
            goto label_84524c;
        }
    }
    ctx->pc = 0x8451ECu;
    // 0x8451ec: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x8451ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x8451f0: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x8451f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x8451f4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x8451f4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8451f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8451f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8451fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x8451fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x845200: 0xa41825  or          $v1, $a1, $a0
    ctx->pc = 0x845200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x845204: 0xa7825b8a  sh          $v0, 0x5B8A($gp)
    ctx->pc = 0x845204u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 2));
    // 0x845208: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x845208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84520c: 0x1087000c  beq         $a0, $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x84520Cu;
    {
        const bool branch_taken_0x84520c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        ctx->pc = 0x845210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84520Cu;
        // 0x845210: 0xaf835b84  sw          $v1, 0x5B84($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84520c) {
            ctx->pc = 0x845240u;
            goto label_845240;
        }
    }
    ctx->pc = 0x845214u;
    // 0x845214: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x845214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x845218: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x845218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x84521c: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x84521cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x845220: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x845220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x845224: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x845224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x845228: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x845228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x84522c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x84522cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x845230: 0xa7825b8a  sh          $v0, 0x5B8A($gp)
    ctx->pc = 0x845230u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 2));
    // 0x845234: 0xaf835b84  sw          $v1, 0x5B84($gp)
    ctx->pc = 0x845234u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 3));
    // 0x845238: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x845238u;
    {
        const bool branch_taken_0x845238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845238u;
        // 0x84523c: 0xa7845b80  sh          $a0, 0x5B80($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845238) {
            ctx->pc = 0x845268u;
            goto label_845268;
        }
    }
    ctx->pc = 0x845240u;
label_845240:
    // 0x845240: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x845240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x845244: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x845244u;
    {
        const bool branch_taken_0x845244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845244u;
        // 0x845248: 0xa7825b80  sh          $v0, 0x5B80($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845244) {
            ctx->pc = 0x845268u;
            goto label_845268;
        }
    }
    ctx->pc = 0x84524Cu;
label_84524c:
    // 0x84524c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x84524cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x845250: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x845250u;
    {
        const bool branch_taken_0x845250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845250u;
        // 0x845254: 0xa7825b80  sh          $v0, 0x5B80($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845250) {
            ctx->pc = 0x845268u;
            goto label_845268;
        }
    }
    ctx->pc = 0x845258u;
label_845258:
    // 0x845258: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x845258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x84525c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x84525Cu;
    {
        const bool branch_taken_0x84525c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84525Cu;
        // 0x845260: 0xa7825b80  sh          $v0, 0x5B80($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84525c) {
            ctx->pc = 0x845268u;
            goto label_845268;
        }
    }
    ctx->pc = 0x845264u;
label_845264:
    // 0x845264: 0xa7805b80  sh          $zero, 0x5B80($gp)
    ctx->pc = 0x845264u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 0));
label_845268:
    // 0x845268: 0x97825b82  lhu         $v0, 0x5B82($gp)
    ctx->pc = 0x845268u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x84526c: 0x87835b8a  lh          $v1, 0x5B8A($gp)
    ctx->pc = 0x84526cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23434)));
    // 0x845270: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x845270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x845274: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x845274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x845278: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x845278u;
    {
        const bool branch_taken_0x845278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x84527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845278u;
        // 0x84527c: 0xa7825b88  sh          $v0, 0x5B88($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23432), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845278) {
            ctx->pc = 0x8452DCu;
            goto label_8452dc;
        }
    }
    ctx->pc = 0x845280u;
    // 0x845280: 0x8f825b90  lw          $v0, 0x5B90($gp)
    ctx->pc = 0x845280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x845284: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x845284u;
    {
        const bool branch_taken_0x845284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x845288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845284u;
        // 0x845288: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845284) {
            ctx->pc = 0x8452DCu;
            goto label_8452dc;
        }
    }
    ctx->pc = 0x84528Cu;
    // 0x84528c: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x84528cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845290: 0x244bebf0  addiu       $t3, $v0, -0x1410
    ctx->pc = 0x845290u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x845294: 0x8f835b94  lw          $v1, 0x5B94($gp)
    ctx->pc = 0x845294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23444)));
label_845298:
    // 0x845298: 0x97875b88  lhu         $a3, 0x5B88($gp)
    ctx->pc = 0x845298u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23432)));
    // 0x84529c: 0x87825b82  lh          $v0, 0x5B82($gp)
    ctx->pc = 0x84529cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x8452a0: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x8452a0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8452a4: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x8452a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x8452a8: 0x8f855b90  lw          $a1, 0x5B90($gp)
    ctx->pc = 0x8452a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x8452ac: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x8452acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x8452b0: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x8452b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x8452b4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x8452b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x8452b8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8452b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x8452bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8452bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8452c0: 0xaf835b94  sw          $v1, 0x5B94($gp)
    ctx->pc = 0x8452c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23444), GPR_U32(ctx, 3));
    // 0x8452c4: 0xa7875b82  sh          $a3, 0x5B82($gp)
    ctx->pc = 0x8452c4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 7));
    // 0x8452c8: 0xaf855b90  sw          $a1, 0x5B90($gp)
    ctx->pc = 0x8452c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23440), GPR_U32(ctx, 5));
    // 0x8452cc: 0x10890003  beq         $a0, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8452CCu;
    {
        const bool branch_taken_0x8452cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 9));
        ctx->pc = 0x8452D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8452CCu;
        // 0x8452d0: 0xa7845b88  sh          $a0, 0x5B88($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23432), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8452cc) {
            ctx->pc = 0x8452DCu;
            goto label_8452dc;
        }
    }
    ctx->pc = 0x8452D4u;
    // 0x8452d4: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x8452D4u;
    {
        const bool branch_taken_0x8452d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x8452D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8452D4u;
        // 0x8452d8: 0x8f835b94  lw          $v1, 0x5B94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8452d4) {
            ctx->pc = 0x845298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845298;
        }
    }
    ctx->pc = 0x8452DCu;
label_8452dc:
    // 0x8452dc: 0x19000010  blez        $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x8452DCu;
    {
        const bool branch_taken_0x8452dc = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x8452E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8452DCu;
        // 0x8452e0: 0x97845b80  lhu         $a0, 0x5B80($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8452dc) {
            ctx->pc = 0x845320u;
            goto label_845320;
        }
    }
    ctx->pc = 0x8452E4u;
    // 0x8452e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8452e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8452e8: 0x87835b80  lh          $v1, 0x5B80($gp)
    ctx->pc = 0x8452e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23424)));
    // 0x8452ec: 0x10a3804  sllv        $a3, $t2, $t0
    ctx->pc = 0x8452ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 8) & 0x1F));
    // 0x8452f0: 0x882023  subu        $a0, $a0, $t0
    ctx->pc = 0x8452f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x8452f4: 0x8f865b84  lw          $a2, 0x5B84($gp)
    ctx->pc = 0x8452f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23428)));
    // 0x8452f8: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x8452f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x8452fc: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x8452fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x845300: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x845300u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x845304: 0x661806  srlv        $v1, $a2, $v1
    ctx->pc = 0x845304u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
    // 0x845308: 0x452804  sllv        $a1, $a1, $v0
    ctx->pc = 0x845308u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
    // 0x84530c: 0xa7845b80  sh          $a0, 0x5B80($gp)
    ctx->pc = 0x84530cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 4));
    // 0x845310: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x845310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x845314: 0xe35025  or          $t2, $a3, $v1
    ctx->pc = 0x845314u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x845318: 0xc53024  and         $a2, $a2, $a1
    ctx->pc = 0x845318u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x84531c: 0xaf865b84  sw          $a2, 0x5B84($gp)
    ctx->pc = 0x84531cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 6));
label_845320:
    // 0x845320: 0x3e00008  jr          $ra
    ctx->pc = 0x845320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x845324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845320u;
        // 0x845324: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x845320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x845328u;
    // 0x845328: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x845328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x84532c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x84532cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x845330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x845330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x845334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x845334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x845338: 0xc2116b8  jal         func_845AE0
    ctx->pc = 0x845338u;
    SET_GPR_U32(ctx, 31, 0x845340u);
    ctx->pc = 0x84533Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x845338u;
    // 0x84533c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845AE0u, 0x845338u, 0x845340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845340u;
label_845340:
    // 0x845340: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x845340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x845344: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x845344u;
    {
        const bool branch_taken_0x845344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x845348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845344u;
        // 0x845348: 0x3c110098  lui         $s1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845344) {
            ctx->pc = 0x84536Cu;
            goto label_84536c;
        }
    }
    ctx->pc = 0x84534Cu;
    // 0x84534c: 0xc2116b8  jal         func_845AE0
    ctx->pc = 0x84534Cu;
    SET_GPR_U32(ctx, 31, 0x845354u);
    ctx->pc = 0x845350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84534Cu;
    // 0x845350: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845AE0u, 0x84534Cu, 0x845354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845354u;
label_845354:
    // 0x845354: 0xaf825bc8  sw          $v0, 0x5BC8($gp)
    ctx->pc = 0x845354u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23496), GPR_U32(ctx, 2));
    // 0x845358: 0xa7805bb0  sh          $zero, 0x5BB0($gp)
    ctx->pc = 0x845358u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23472), (uint16_t)GPR_U32(ctx, 0));
    // 0x84535c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x84535cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845360: 0xaf805bb4  sw          $zero, 0x5BB4($gp)
    ctx->pc = 0x845360u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 0));
    // 0x845364: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x845364u;
    {
        const bool branch_taken_0x845364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845364u;
        // 0x845368: 0xaf805b38  sw          $zero, 0x5B38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845364) {
            ctx->pc = 0x8453ECu;
            goto label_8453ec;
        }
    }
    ctx->pc = 0x84536Cu;
label_84536c:
    // 0x84536c: 0x2631c230  addiu       $s1, $s1, -0x3DD0
    ctx->pc = 0x84536cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951472));
    // 0x845370: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x845370u;
    SET_GPR_U32(ctx, 31, 0x845378u);
    ctx->pc = 0x845374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x845370u;
    // 0x845374: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x845370u, 0x845378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845378u;
label_845378:
    // 0x845378: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x845378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x84537c: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x84537cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x845380: 0x24425ae0  addiu       $v0, $v0, 0x5AE0
    ctx->pc = 0x845380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23264));
    // 0x845384: 0x26104870  addiu       $s0, $s0, 0x4870
    ctx->pc = 0x845384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18544));
    // 0x845388: 0xaf825b64  sw          $v0, 0x5B64($gp)
    ctx->pc = 0x845388u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23396), GPR_U32(ctx, 2));
    // 0x84538c: 0xc211896  jal         func_846258
    ctx->pc = 0x84538Cu;
    SET_GPR_U32(ctx, 31, 0x845394u);
    ctx->pc = 0x845390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84538Cu;
    // 0x845390: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846258u, 0x84538Cu, 0x845394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845394u;
label_845394:
    // 0x845394: 0xc2118d0  jal         func_846340
    ctx->pc = 0x845394u;
    SET_GPR_U32(ctx, 31, 0x84539Cu);
    ctx->pc = 0x845398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x845394u;
    // 0x845398: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846340u, 0x845394u, 0x84539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84539Cu;
label_84539c:
    // 0x84539c: 0xc2118fa  jal         func_8463E8
    ctx->pc = 0x84539Cu;
    SET_GPR_U32(ctx, 31, 0x8453A4u);
    ctx->pc = 0x8453A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84539Cu;
    // 0x8453a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8463E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8463E8u, 0x84539Cu, 0x8453A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453A4u;
label_8453a4:
    // 0x8453a4: 0xc211938  jal         func_8464E0
    ctx->pc = 0x8453A4u;
    SET_GPR_U32(ctx, 31, 0x8453ACu);
    ctx->pc = 0x8453A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8453A4u;
    // 0x8453a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8464E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8464E0u, 0x8453A4u, 0x8453ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453ACu;
label_8453ac:
    // 0x8453ac: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x8453acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x8453b0: 0x26104880  addiu       $s0, $s0, 0x4880
    ctx->pc = 0x8453b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18560));
    // 0x8453b4: 0xc211896  jal         func_846258
    ctx->pc = 0x8453B4u;
    SET_GPR_U32(ctx, 31, 0x8453BCu);
    ctx->pc = 0x8453B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8453B4u;
    // 0x8453b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846258u, 0x8453B4u, 0x8453BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453BCu;
label_8453bc:
    // 0x8453bc: 0xc2118d0  jal         func_846340
    ctx->pc = 0x8453BCu;
    SET_GPR_U32(ctx, 31, 0x8453C4u);
    ctx->pc = 0x8453C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8453BCu;
    // 0x8453c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846340u, 0x8453BCu, 0x8453C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453C4u;
label_8453c4:
    // 0x8453c4: 0xc2118fa  jal         func_8463E8
    ctx->pc = 0x8453C4u;
    SET_GPR_U32(ctx, 31, 0x8453CCu);
    ctx->pc = 0x8453C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8453C4u;
    // 0x8453c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8463E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8463E8u, 0x8453C4u, 0x8453CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453CCu;
label_8453cc:
    // 0x8453cc: 0xc211938  jal         func_8464E0
    ctx->pc = 0x8453CCu;
    SET_GPR_U32(ctx, 31, 0x8453D4u);
    ctx->pc = 0x8453D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8453CCu;
    // 0x8453d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8464E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8464E0u, 0x8453CCu, 0x8453D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453D4u;
label_8453d4:
    // 0x8453d4: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x8453D4u;
    SET_GPR_U32(ctx, 31, 0x8453DCu);
    ctx->pc = 0x8453D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8453D4u;
    // 0x8453d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x8453D4u, 0x8453DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453DCu;
label_8453dc:
    // 0x8453dc: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x8453dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x8453e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8453e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8453e4: 0x24635400  addiu       $v1, $v1, 0x5400
    ctx->pc = 0x8453e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21504));
    // 0x8453e8: 0xaf835b38  sw          $v1, 0x5B38($gp)
    ctx->pc = 0x8453e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23352), GPR_U32(ctx, 3));
label_8453ec:
    // 0x8453ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x8453ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8453f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8453f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8453f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8453f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8453f8: 0x3e00008  jr          $ra
    ctx->pc = 0x8453F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8453FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8453F8u;
        // 0x8453fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8453F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x845400u;
    // 0x845400: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x845400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x845404: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x845404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x845408: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x845408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x84540c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x84540cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x845410: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x845410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x845414: 0x2450d120  addiu       $s0, $v0, -0x2EE0
    ctx->pc = 0x845414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955296));
    // 0x845418: 0x24724890  addiu       $s2, $v1, 0x4890
    ctx->pc = 0x845418u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 18576));
    // 0x84541c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x84541cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x845420: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x845420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x845424: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x845424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x845428: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x845428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x84542c: 0x245348b0  addiu       $s3, $v0, 0x48B0
    ctx->pc = 0x84542cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 18608));
    // 0x845430: 0x2474de90  addiu       $s4, $v1, -0x2170
    ctx->pc = 0x845430u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958736));
    // 0x845434: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x845434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x845438: 0x7fb50000  sq          $s5, 0x0($sp)
    ctx->pc = 0x845438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 21));
    // 0x84543c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x84543cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x845440: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x845440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x845444: 0x87875bb0  lh          $a3, 0x5BB0($gp)
    ctx->pc = 0x845444u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23472)));
    // 0x845448: 0x8f865bb4  lw          $a2, 0x5BB4($gp)
    ctx->pc = 0x845448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23476)));
    // 0x84544c: 0x24554910  addiu       $s5, $v0, 0x4910
    ctx->pc = 0x84544cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 18704));
    // 0x845450: 0x8f885bb8  lw          $t0, 0x5BB8($gp)
    ctx->pc = 0x845450u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23480)));
    // 0x845454: 0x247148f0  addiu       $s1, $v1, 0x48F0
    ctx->pc = 0x845454u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 18672));
    // 0x845458: 0x8f855bbc  lw          $a1, 0x5BBC($gp)
    ctx->pc = 0x845458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23484)));
    // 0x84545c: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x84545cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x845460: 0x8f8a5bc0  lw          $t2, 0x5BC0($gp)
    ctx->pc = 0x845460u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23488)));
    // 0x845464: 0x8f8d5bc4  lw          $t5, 0x5BC4($gp)
    ctx->pc = 0x845464u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23492)));
label_845468:
    // 0x845468: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x845468u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84546c: 0x0  nop
    ctx->pc = 0x84546cu;
    // NOP
label_845470:
    // 0x845470: 0xc1080  sll         $v0, $t4, 2
    ctx->pc = 0x845470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
label_845474:
    // 0x845474: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x845474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x845478: 0x90490002  lbu         $t1, 0x2($v0)
    ctx->pc = 0x845478u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x84547c: 0x127182a  slt         $v1, $t1, $a3
    ctx->pc = 0x84547cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x845480: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x845480u;
    {
        const bool branch_taken_0x845480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x845484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845480u;
        // 0x845484: 0xe91023  subu        $v0, $a3, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845480) {
            ctx->pc = 0x8454ACu;
            goto label_8454ac;
        }
    }
    ctx->pc = 0x845488u;
    // 0x845488: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x845488u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x84548c: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x84548cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x845490: 0x461006  srlv        $v0, $a2, $v0
    ctx->pc = 0x845490u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 2) & 0x1F));
    // 0x845494: 0xf81804  sllv        $v1, $t8, $a3
    ctx->pc = 0x845494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 7) & 0x1F));
    // 0x845498: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x845498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x84549c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x84549cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8454a0: 0x25c03  sra         $t3, $v0, 16
    ctx->pc = 0x8454a0u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 2), 16));
    // 0x8454a4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x8454A4u;
    {
        const bool branch_taken_0x8454a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8454A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8454A4u;
        // 0x8454a8: 0xc33024  and         $a2, $a2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8454a4) {
            ctx->pc = 0x8455B4u;
            goto label_8455b4;
        }
    }
    ctx->pc = 0x8454ACu;
label_8454ac:
    // 0x8454ac: 0x1271023  subu        $v0, $t1, $a3
    ctx->pc = 0x8454acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x8454b0: 0x61c00  sll         $v1, $a2, 16
    ctx->pc = 0x8454b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x8454b4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8454b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8454b8: 0x35c03  sra         $t3, $v1, 16
    ctx->pc = 0x8454b8u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 3), 16));
    // 0x8454bc: 0x29030004  slti        $v1, $t0, 0x4
    ctx->pc = 0x8454bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8454c0: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x8454C0u;
    {
        const bool branch_taken_0x8454c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8454C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8454C0u;
        // 0x8454c4: 0x24c03  sra         $t1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8454c0) {
            ctx->pc = 0x8454FCu;
            goto label_8454fc;
        }
    }
    ctx->pc = 0x8454C8u;
    // 0x8454c8: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x8454c8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8454cc: 0x2508fffc  addiu       $t0, $t0, -0x4
    ctx->pc = 0x8454ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x8454d0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8454d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8454d4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x8454d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x8454d8: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8454d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8454dc: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x8454dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x8454e0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8454e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8454e4: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x8454e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x8454e8: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x8454e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8454ec: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x8454ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x8454f0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8454f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8454f4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x8454F4u;
    {
        const bool branch_taken_0x8454f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8454F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8454F4u;
        // 0x8454f8: 0x443025  or          $a2, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8454f4) {
            ctx->pc = 0x845550u;
            goto label_845550;
        }
    }
    ctx->pc = 0x8454FCu;
label_8454fc:
    // 0x8454fc: 0x29020003  slti        $v0, $t0, 0x3
    ctx->pc = 0x8454fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x845500: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x845500u;
    {
        const bool branch_taken_0x845500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x845504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845500u;
        // 0x845504: 0x29020002  slti        $v0, $t0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x845500) {
            ctx->pc = 0x84553Cu;
            goto label_84553c;
        }
    }
    ctx->pc = 0x845508u;
    // 0x845508: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x845508u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x84550c: 0x2508fffd  addiu       $t0, $t0, -0x3
    ctx->pc = 0x84550cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967293));
    // 0x845510: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845514: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x845514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x845518: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x845518u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x84551c: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x84551cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x845520: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845524: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x845524u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x845528: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x845528u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x84552c: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x84552cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x845530: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845534: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x845534u;
    {
        const bool branch_taken_0x845534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845534u;
        // 0x845538: 0x443025  or          $a2, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845534) {
            ctx->pc = 0x845584u;
            goto label_845584;
        }
    }
    ctx->pc = 0x84553Cu;
label_84553c:
    // 0x84553c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x84553Cu;
    {
        const bool branch_taken_0x84553c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x845540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84553Cu;
        // 0x845540: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84553c) {
            ctx->pc = 0x845564u;
            goto label_845564;
        }
    }
    ctx->pc = 0x845544u;
    // 0x845544: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x845544u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845548: 0x2508fffe  addiu       $t0, $t0, -0x2
    ctx->pc = 0x845548u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967294));
    // 0x84554c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x84554cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_845550:
    // 0x845550: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x845550u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845554: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x845554u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x845558: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x84555c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x84555Cu;
    {
        const bool branch_taken_0x84555c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84555Cu;
        // 0x845560: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84555c) {
            ctx->pc = 0x845584u;
            goto label_845584;
        }
    }
    ctx->pc = 0x845564u;
label_845564:
    // 0x845564: 0x19000005  blez        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x845564u;
    {
        const bool branch_taken_0x845564 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x845568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845564u;
        // 0x845568: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845564) {
            ctx->pc = 0x84557Cu;
            goto label_84557c;
        }
    }
    ctx->pc = 0x84556Cu;
    // 0x84556c: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x84556cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845570: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x845570u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x845574: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x845574u;
    {
        const bool branch_taken_0x845574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845574u;
        // 0x845578: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845574) {
            ctx->pc = 0x845584u;
            goto label_845584;
        }
    }
    ctx->pc = 0x84557Cu;
label_84557c:
    // 0x84557c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x84557cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845580: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x845580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_845584:
    // 0x845584: 0x1920000b  blez        $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x845584u;
    {
        const bool branch_taken_0x845584 = (GPR_S32(ctx, 9) <= 0);
        ctx->pc = 0x845588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845584u;
        // 0x845588: 0xe91023  subu        $v0, $a3, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845584) {
            ctx->pc = 0x8455B4u;
            goto label_8455b4;
        }
    }
    ctx->pc = 0x84558Cu;
    // 0x84558c: 0x12b1804  sllv        $v1, $t3, $t1
    ctx->pc = 0x84558cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
    // 0x845590: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x845590u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x845594: 0x461006  srlv        $v0, $a2, $v0
    ctx->pc = 0x845594u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 2) & 0x1F));
    // 0x845598: 0x43c03  sra         $a3, $a0, 16
    ctx->pc = 0x845598u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 4), 16));
    // 0x84559c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x84559cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x8455a0: 0xf82004  sllv        $a0, $t8, $a3
    ctx->pc = 0x8455a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 7) & 0x1F));
    // 0x8455a4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x8455a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x8455a8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x8455a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x8455ac: 0x35c03  sra         $t3, $v1, 16
    ctx->pc = 0x8455acu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 3), 16));
    // 0x8455b0: 0xc43024  and         $a2, $a2, $a0
    ctx->pc = 0x8455b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
label_8455b4:
    // 0x8455b4: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x8455b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x8455b8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x8455b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x8455bc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x8455bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8455c0: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x8455c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x8455c4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8455c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8455c8: 0x26403  sra         $t4, $v0, 16
    ctx->pc = 0x8455c8u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 2), 16));
    // 0x8455cc: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x8455ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x8455d0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x8455d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x8455d4: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x8455d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x8455d8: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x8455D8u;
    {
        const bool branch_taken_0x8455d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8455DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8455D8u;
        // 0x8455dc: 0xc1080  sll         $v0, $t4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8455d8) {
            ctx->pc = 0x845474u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845474;
        }
    }
    ctx->pc = 0x8455E0u;
    // 0x8455e0: 0x84690000  lh          $t1, 0x0($v1)
    ctx->pc = 0x8455e0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8455e4: 0x29220100  slti        $v0, $t1, 0x100
    ctx->pc = 0x8455e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x8455e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8455E8u;
    {
        const bool branch_taken_0x8455e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8455ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8455E8u;
        // 0x8455ec: 0x29220101  slti        $v0, $t1, 0x101 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)257) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8455e8) {
            ctx->pc = 0x845600u;
            goto label_845600;
        }
    }
    ctx->pc = 0x8455F0u;
    // 0x8455f0: 0xa1a90000  sb          $t1, 0x0($t5)
    ctx->pc = 0x8455f0u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x8455f4: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x8455f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x8455f8: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x8455F8u;
    {
        const bool branch_taken_0x8455f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8455FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8455F8u;
        // 0x8455fc: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8455f8) {
            ctx->pc = 0x845468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845468;
        }
    }
    ctx->pc = 0x845600u;
label_845600:
    // 0x845600: 0x14400124  bnez        $v0, . + 4 + (0x124 << 2)
    ctx->pc = 0x845600u;
    {
        const bool branch_taken_0x845600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x845604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845600u;
        // 0x845604: 0x2522feff  addiu       $v0, $t1, -0x101 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967039));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845600) {
            ctx->pc = 0x845A94u;
            goto label_845a94;
        }
    }
    ctx->pc = 0x845608u;
    // 0x845608: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x845608u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x84560c: 0x24c03  sra         $t1, $v0, 16
    ctx->pc = 0x84560cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), 16));
    // 0x845610: 0x29230008  slti        $v1, $t1, 0x8
    ctx->pc = 0x845610u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x845614: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x845614u;
    {
        const bool branch_taken_0x845614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x845618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845614u;
        // 0x845618: 0x25220003  addiu       $v0, $t1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845614) {
            ctx->pc = 0x845628u;
            goto label_845628;
        }
    }
    ctx->pc = 0x84561Cu;
    // 0x84561c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x84561cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x845620: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x845620u;
    {
        const bool branch_taken_0x845620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845620u;
        // 0x845624: 0x25c03  sra         $t3, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845620) {
            ctx->pc = 0x845788u;
            goto label_845788;
        }
    }
    ctx->pc = 0x845628u;
label_845628:
    // 0x845628: 0x1321021  addu        $v0, $t1, $s2
    ctx->pc = 0x845628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 18)));
    // 0x84562c: 0x904c0000  lbu         $t4, 0x0($v0)
    ctx->pc = 0x84562cu;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x845630: 0x19800054  blez        $t4, . + 4 + (0x54 << 2)
    ctx->pc = 0x845630u;
    {
        const bool branch_taken_0x845630 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x845634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845630u;
        // 0x845634: 0x187102a  slt         $v0, $t4, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x845630) {
            ctx->pc = 0x845784u;
            goto label_845784;
        }
    }
    ctx->pc = 0x845638u;
    // 0x845638: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x845638u;
    {
        const bool branch_taken_0x845638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x84563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845638u;
        // 0x84563c: 0xec1023  subu        $v0, $a3, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845638) {
            ctx->pc = 0x845660u;
            goto label_845660;
        }
    }
    ctx->pc = 0x845640u;
    // 0x845640: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x845640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x845644: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x845644u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x845648: 0x461006  srlv        $v0, $a2, $v0
    ctx->pc = 0x845648u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 2) & 0x1F));
    // 0x84564c: 0xf81804  sllv        $v1, $t8, $a3
    ctx->pc = 0x84564cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 7) & 0x1F));
    // 0x845650: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x845650u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x845654: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x845654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x845658: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x845658u;
    {
        const bool branch_taken_0x845658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845658u;
        // 0x84565c: 0x25c03  sra         $t3, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845658) {
            ctx->pc = 0x845764u;
            goto label_845764;
        }
    }
    ctx->pc = 0x845660u;
label_845660:
    // 0x845660: 0x1871023  subu        $v0, $t4, $a3
    ctx->pc = 0x845660u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
    // 0x845664: 0x61c00  sll         $v1, $a2, 16
    ctx->pc = 0x845664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x845668: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x845668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x84566c: 0x35c03  sra         $t3, $v1, 16
    ctx->pc = 0x84566cu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 3), 16));
    // 0x845670: 0x29030004  slti        $v1, $t0, 0x4
    ctx->pc = 0x845670u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x845674: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x845674u;
    {
        const bool branch_taken_0x845674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x845678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845674u;
        // 0x845678: 0x26403  sra         $t4, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845674) {
            ctx->pc = 0x8456B0u;
            goto label_8456b0;
        }
    }
    ctx->pc = 0x84567Cu;
    // 0x84567c: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x84567cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845680: 0x2508fffc  addiu       $t0, $t0, -0x4
    ctx->pc = 0x845680u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x845684: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845688: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x845688u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x84568c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x84568cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845690: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x845690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x845694: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845698: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x845698u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x84569c: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x84569cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8456a0: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x8456a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x8456a4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8456a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8456a8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x8456A8u;
    {
        const bool branch_taken_0x8456a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8456ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8456A8u;
        // 0x8456ac: 0x443025  or          $a2, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8456a8) {
            ctx->pc = 0x845704u;
            goto label_845704;
        }
    }
    ctx->pc = 0x8456B0u;
label_8456b0:
    // 0x8456b0: 0x29020003  slti        $v0, $t0, 0x3
    ctx->pc = 0x8456b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x8456b4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x8456B4u;
    {
        const bool branch_taken_0x8456b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8456B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8456B4u;
        // 0x8456b8: 0x29020002  slti        $v0, $t0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8456b4) {
            ctx->pc = 0x8456F0u;
            goto label_8456f0;
        }
    }
    ctx->pc = 0x8456BCu;
    // 0x8456bc: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x8456bcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8456c0: 0x2508fffd  addiu       $t0, $t0, -0x3
    ctx->pc = 0x8456c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967293));
    // 0x8456c4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8456c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8456c8: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x8456c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x8456cc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8456ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8456d0: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x8456d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x8456d4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8456d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8456d8: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x8456d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x8456dc: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x8456dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8456e0: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x8456e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x8456e4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8456e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8456e8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x8456E8u;
    {
        const bool branch_taken_0x8456e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8456ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8456E8u;
        // 0x8456ec: 0x443025  or          $a2, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8456e8) {
            ctx->pc = 0x845738u;
            goto label_845738;
        }
    }
    ctx->pc = 0x8456F0u;
label_8456f0:
    // 0x8456f0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8456F0u;
    {
        const bool branch_taken_0x8456f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8456F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8456F0u;
        // 0x8456f4: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8456f0) {
            ctx->pc = 0x845718u;
            goto label_845718;
        }
    }
    ctx->pc = 0x8456F8u;
    // 0x8456f8: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x8456f8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8456fc: 0x2508fffe  addiu       $t0, $t0, -0x2
    ctx->pc = 0x8456fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967294));
    // 0x845700: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_845704:
    // 0x845704: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x845704u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845708: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x845708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x84570c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x84570cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845710: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x845710u;
    {
        const bool branch_taken_0x845710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845710u;
        // 0x845714: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845710) {
            ctx->pc = 0x845738u;
            goto label_845738;
        }
    }
    ctx->pc = 0x845718u;
label_845718:
    // 0x845718: 0x19000005  blez        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x845718u;
    {
        const bool branch_taken_0x845718 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x84571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845718u;
        // 0x84571c: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845718) {
            ctx->pc = 0x845730u;
            goto label_845730;
        }
    }
    ctx->pc = 0x845720u;
    // 0x845720: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x845720u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845724: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x845724u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x845728: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x845728u;
    {
        const bool branch_taken_0x845728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845728u;
        // 0x84572c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845728) {
            ctx->pc = 0x845738u;
            goto label_845738;
        }
    }
    ctx->pc = 0x845730u;
label_845730:
    // 0x845730: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x845730u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845734: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x845734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_845738:
    // 0x845738: 0x1980000b  blez        $t4, . + 4 + (0xB << 2)
    ctx->pc = 0x845738u;
    {
        const bool branch_taken_0x845738 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x84573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845738u;
        // 0x84573c: 0xec1023  subu        $v0, $a3, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845738) {
            ctx->pc = 0x845768u;
            goto label_845768;
        }
    }
    ctx->pc = 0x845740u;
    // 0x845740: 0x18b2004  sllv        $a0, $t3, $t4
    ctx->pc = 0x845740u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 12) & 0x1F));
    // 0x845744: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x845744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x845748: 0x461006  srlv        $v0, $a2, $v0
    ctx->pc = 0x845748u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 2) & 0x1F));
    // 0x84574c: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x84574cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x845750: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x845750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x845754: 0xf81804  sllv        $v1, $t8, $a3
    ctx->pc = 0x845754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 7) & 0x1F));
    // 0x845758: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x845758u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x84575c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x84575cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x845760: 0x45c03  sra         $t3, $a0, 16
    ctx->pc = 0x845760u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 4), 16));
label_845764:
    // 0x845764: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x845764u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
label_845768:
    // 0x845768: 0x91040  sll         $v0, $t1, 1
    ctx->pc = 0x845768u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x84576c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x84576cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x845770: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x845770u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x845774: 0x1631821  addu        $v1, $t3, $v1
    ctx->pc = 0x845774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x845778: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x845778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x84577c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x84577Cu;
    {
        const bool branch_taken_0x84577c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84577Cu;
        // 0x845780: 0x35c03  sra         $t3, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84577c) {
            ctx->pc = 0x845788u;
            goto label_845788;
        }
    }
    ctx->pc = 0x845784u;
label_845784:
    // 0x845784: 0x240b00e3  addiu       $t3, $zero, 0xE3
    ctx->pc = 0x845784u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
label_845788:
    // 0x845788: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x845788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x84578c: 0x14bc823  subu        $t9, $t2, $t3
    ctx->pc = 0x84578cu;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x845790: 0x244ede90  addiu       $t6, $v0, -0x2170
    ctx->pc = 0x845790u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958736));
    // 0x845794: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x845794u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845798: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x845798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x84579c: 0xc1080  sll         $v0, $t4, 2
    ctx->pc = 0x84579cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
label_8457a0:
    // 0x8457a0: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x8457a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x8457a4: 0x90490002  lbu         $t1, 0x2($v0)
    ctx->pc = 0x8457a4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x8457a8: 0x127182a  slt         $v1, $t1, $a3
    ctx->pc = 0x8457a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x8457ac: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8457ACu;
    {
        const bool branch_taken_0x8457ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8457B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8457ACu;
        // 0x8457b0: 0xe91023  subu        $v0, $a3, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8457ac) {
            ctx->pc = 0x8457D4u;
            goto label_8457d4;
        }
    }
    ctx->pc = 0x8457B4u;
    // 0x8457b4: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x8457b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8457b8: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x8457b8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x8457bc: 0x461006  srlv        $v0, $a2, $v0
    ctx->pc = 0x8457bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 2) & 0x1F));
    // 0x8457c0: 0xef1804  sllv        $v1, $t7, $a3
    ctx->pc = 0x8457c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 7) & 0x1F));
    // 0x8457c4: 0x304affff  andi        $t2, $v0, 0xFFFF
    ctx->pc = 0x8457c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x8457c8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8457c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8457cc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x8457CCu;
    {
        const bool branch_taken_0x8457cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8457D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8457CCu;
        // 0x8457d0: 0xc33024  and         $a2, $a2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8457cc) {
            ctx->pc = 0x8458D4u;
            goto label_8458d4;
        }
    }
    ctx->pc = 0x8457D4u;
label_8457d4:
    // 0x8457d4: 0x1271023  subu        $v0, $t1, $a3
    ctx->pc = 0x8457d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x8457d8: 0x30caffff  andi        $t2, $a2, 0xFFFF
    ctx->pc = 0x8457d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x8457dc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8457dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8457e0: 0x29030004  slti        $v1, $t0, 0x4
    ctx->pc = 0x8457e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8457e4: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x8457E4u;
    {
        const bool branch_taken_0x8457e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8457E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8457E4u;
        // 0x8457e8: 0x24c03  sra         $t1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8457e4) {
            ctx->pc = 0x845820u;
            goto label_845820;
        }
    }
    ctx->pc = 0x8457ECu;
    // 0x8457ec: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x8457ecu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8457f0: 0x2508fffc  addiu       $t0, $t0, -0x4
    ctx->pc = 0x8457f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x8457f4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8457f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8457f8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x8457f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x8457fc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8457fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845800: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x845800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x845804: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845808: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x845808u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x84580c: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x84580cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845810: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x845810u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x845814: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845818: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x845818u;
    {
        const bool branch_taken_0x845818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845818u;
        // 0x84581c: 0x443025  or          $a2, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845818) {
            ctx->pc = 0x845874u;
            goto label_845874;
        }
    }
    ctx->pc = 0x845820u;
label_845820:
    // 0x845820: 0x29020003  slti        $v0, $t0, 0x3
    ctx->pc = 0x845820u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x845824: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x845824u;
    {
        const bool branch_taken_0x845824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x845828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845824u;
        // 0x845828: 0x29020002  slti        $v0, $t0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x845824) {
            ctx->pc = 0x845860u;
            goto label_845860;
        }
    }
    ctx->pc = 0x84582Cu;
    // 0x84582c: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x84582cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845830: 0x2508fffd  addiu       $t0, $t0, -0x3
    ctx->pc = 0x845830u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967293));
    // 0x845834: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845838: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x845838u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x84583c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x84583cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845840: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x845840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x845844: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845848: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x845848u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x84584c: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x84584cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845850: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x845850u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x845854: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845858: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x845858u;
    {
        const bool branch_taken_0x845858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845858u;
        // 0x84585c: 0x443025  or          $a2, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845858) {
            ctx->pc = 0x8458A8u;
            goto label_8458a8;
        }
    }
    ctx->pc = 0x845860u;
label_845860:
    // 0x845860: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x845860u;
    {
        const bool branch_taken_0x845860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x845864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845860u;
        // 0x845864: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845860) {
            ctx->pc = 0x845888u;
            goto label_845888;
        }
    }
    ctx->pc = 0x845868u;
    // 0x845868: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x845868u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x84586c: 0x2508fffe  addiu       $t0, $t0, -0x2
    ctx->pc = 0x84586cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967294));
    // 0x845870: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_845874:
    // 0x845874: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x845874u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845878: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x845878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x84587c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x84587cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845880: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x845880u;
    {
        const bool branch_taken_0x845880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845880u;
        // 0x845884: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845880) {
            ctx->pc = 0x8458A8u;
            goto label_8458a8;
        }
    }
    ctx->pc = 0x845888u;
label_845888:
    // 0x845888: 0x19000005  blez        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x845888u;
    {
        const bool branch_taken_0x845888 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x84588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845888u;
        // 0x84588c: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845888) {
            ctx->pc = 0x8458A0u;
            goto label_8458a0;
        }
    }
    ctx->pc = 0x845890u;
    // 0x845890: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x845890u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845894: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x845894u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x845898: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x845898u;
    {
        const bool branch_taken_0x845898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845898u;
        // 0x84589c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845898) {
            ctx->pc = 0x8458A8u;
            goto label_8458a8;
        }
    }
    ctx->pc = 0x8458A0u;
label_8458a0:
    // 0x8458a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8458a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8458a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8458a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8458a8:
    // 0x8458a8: 0x1920000a  blez        $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x8458A8u;
    {
        const bool branch_taken_0x8458a8 = (GPR_S32(ctx, 9) <= 0);
        ctx->pc = 0x8458ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8458A8u;
        // 0x8458ac: 0xe91823  subu        $v1, $a3, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8458a8) {
            ctx->pc = 0x8458D4u;
            goto label_8458d4;
        }
    }
    ctx->pc = 0x8458B0u;
    // 0x8458b0: 0x12a2004  sllv        $a0, $t2, $t1
    ctx->pc = 0x8458b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 9) & 0x1F));
    // 0x8458b4: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x8458b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x8458b8: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x8458b8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x8458bc: 0x661806  srlv        $v1, $a2, $v1
    ctx->pc = 0x8458bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
    // 0x8458c0: 0xef1004  sllv        $v0, $t7, $a3
    ctx->pc = 0x8458c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 7) & 0x1F));
    // 0x8458c4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8458c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8458c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x8458c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8458cc: 0x308affff  andi        $t2, $a0, 0xFFFF
    ctx->pc = 0x8458ccu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x8458d0: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x8458d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
label_8458d4:
    // 0x8458d4: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x8458d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x8458d8: 0x6e1821  addu        $v1, $v1, $t6
    ctx->pc = 0x8458d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 14)));
    // 0x8458dc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x8458dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8458e0: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x8458e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x8458e4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8458e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8458e8: 0x26403  sra         $t4, $v0, 16
    ctx->pc = 0x8458e8u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 2), 16));
    // 0x8458ec: 0xc2080  sll         $a0, $t4, 2
    ctx->pc = 0x8458ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x8458f0: 0x8e1021  addu        $v0, $a0, $t6
    ctx->pc = 0x8458f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x8458f4: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x8458f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x8458f8: 0x1460ffa9  bnez        $v1, . + 4 + (-0x57 << 2)
    ctx->pc = 0x8458F8u;
    {
        const bool branch_taken_0x8458f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8458FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8458F8u;
        // 0x8458fc: 0xc1080  sll         $v0, $t4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8458f8) {
            ctx->pc = 0x8457A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8457a0;
        }
    }
    ctx->pc = 0x845900u;
    // 0x845900: 0x941021  addu        $v0, $a0, $s4
    ctx->pc = 0x845900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x845904: 0x84490000  lh          $t1, 0x0($v0)
    ctx->pc = 0x845904u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x845908: 0x29230004  slti        $v1, $t1, 0x4
    ctx->pc = 0x845908u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x84590c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x84590Cu;
    {
        const bool branch_taken_0x84590c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x845910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84590Cu;
        // 0x845910: 0x25220001  addiu       $v0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84590c) {
            ctx->pc = 0x84591Cu;
            goto label_84591c;
        }
    }
    ctx->pc = 0x845914u;
    // 0x845914: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x845914u;
    {
        const bool branch_taken_0x845914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845914u;
        // 0x845918: 0x304affff  andi        $t2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x845914) {
            ctx->pc = 0x845A64u;
            goto label_845a64;
        }
    }
    ctx->pc = 0x84591Cu;
label_84591c:
    // 0x84591c: 0x1311021  addu        $v0, $t1, $s1
    ctx->pc = 0x84591cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 17)));
    // 0x845920: 0x904c0000  lbu         $t4, 0x0($v0)
    ctx->pc = 0x845920u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x845924: 0x187182a  slt         $v1, $t4, $a3
    ctx->pc = 0x845924u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x845928: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x845928u;
    {
        const bool branch_taken_0x845928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x84592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845928u;
        // 0x84592c: 0xec1023  subu        $v0, $a3, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845928) {
            ctx->pc = 0x845950u;
            goto label_845950;
        }
    }
    ctx->pc = 0x845930u;
    // 0x845930: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x845930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x845934: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x845934u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x845938: 0x461006  srlv        $v0, $a2, $v0
    ctx->pc = 0x845938u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 2) & 0x1F));
    // 0x84593c: 0xf81804  sllv        $v1, $t8, $a3
    ctx->pc = 0x84593cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 7) & 0x1F));
    // 0x845940: 0x304affff  andi        $t2, $v0, 0xFFFF
    ctx->pc = 0x845940u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x845944: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x845944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x845948: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x845948u;
    {
        const bool branch_taken_0x845948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845948u;
        // 0x84594c: 0xc33024  and         $a2, $a2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845948) {
            ctx->pc = 0x845A50u;
            goto label_845a50;
        }
    }
    ctx->pc = 0x845950u;
label_845950:
    // 0x845950: 0x1871023  subu        $v0, $t4, $a3
    ctx->pc = 0x845950u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
    // 0x845954: 0x30caffff  andi        $t2, $a2, 0xFFFF
    ctx->pc = 0x845954u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x845958: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x845958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x84595c: 0x29030004  slti        $v1, $t0, 0x4
    ctx->pc = 0x84595cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x845960: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x845960u;
    {
        const bool branch_taken_0x845960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x845964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845960u;
        // 0x845964: 0x26403  sra         $t4, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845960) {
            ctx->pc = 0x84599Cu;
            goto label_84599c;
        }
    }
    ctx->pc = 0x845968u;
    // 0x845968: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x845968u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x84596c: 0x2508fffc  addiu       $t0, $t0, -0x4
    ctx->pc = 0x84596cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x845970: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845974: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x845974u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x845978: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x845978u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x84597c: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x84597cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x845980: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845984: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x845984u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x845988: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x845988u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x84598c: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x84598cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x845990: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x845990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x845994: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x845994u;
    {
        const bool branch_taken_0x845994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845994u;
        // 0x845998: 0x443025  or          $a2, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845994) {
            ctx->pc = 0x8459F0u;
            goto label_8459f0;
        }
    }
    ctx->pc = 0x84599Cu;
label_84599c:
    // 0x84599c: 0x29020003  slti        $v0, $t0, 0x3
    ctx->pc = 0x84599cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x8459a0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x8459A0u;
    {
        const bool branch_taken_0x8459a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8459A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8459A0u;
        // 0x8459a4: 0x29020002  slti        $v0, $t0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8459a0) {
            ctx->pc = 0x8459DCu;
            goto label_8459dc;
        }
    }
    ctx->pc = 0x8459A8u;
    // 0x8459a8: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x8459a8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8459ac: 0x2508fffd  addiu       $t0, $t0, -0x3
    ctx->pc = 0x8459acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967293));
    // 0x8459b0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8459b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8459b4: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x8459b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x8459b8: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8459b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8459bc: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x8459bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x8459c0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8459c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8459c4: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x8459c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x8459c8: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x8459c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8459cc: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x8459ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x8459d0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8459d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8459d4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x8459D4u;
    {
        const bool branch_taken_0x8459d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8459D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8459D4u;
        // 0x8459d8: 0x443025  or          $a2, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8459d4) {
            ctx->pc = 0x845A24u;
            goto label_845a24;
        }
    }
    ctx->pc = 0x8459DCu;
label_8459dc:
    // 0x8459dc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8459DCu;
    {
        const bool branch_taken_0x8459dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8459E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8459DCu;
        // 0x8459e0: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8459dc) {
            ctx->pc = 0x845A04u;
            goto label_845a04;
        }
    }
    ctx->pc = 0x8459E4u;
    // 0x8459e4: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x8459e4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8459e8: 0x2508fffe  addiu       $t0, $t0, -0x2
    ctx->pc = 0x8459e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967294));
    // 0x8459ec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8459ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_8459f0:
    // 0x8459f0: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8459f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8459f4: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x8459f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x8459f8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8459f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8459fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x8459FCu;
    {
        const bool branch_taken_0x8459fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8459FCu;
        // 0x845a00: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8459fc) {
            ctx->pc = 0x845A24u;
            goto label_845a24;
        }
    }
    ctx->pc = 0x845A04u;
label_845a04:
    // 0x845a04: 0x19000005  blez        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x845A04u;
    {
        const bool branch_taken_0x845a04 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x845A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845A04u;
        // 0x845a08: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845a04) {
            ctx->pc = 0x845A1Cu;
            goto label_845a1c;
        }
    }
    ctx->pc = 0x845A0Cu;
    // 0x845a0c: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x845a0cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x845a10: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x845a10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x845a14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x845A14u;
    {
        const bool branch_taken_0x845a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845A14u;
        // 0x845a18: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845a14) {
            ctx->pc = 0x845A24u;
            goto label_845a24;
        }
    }
    ctx->pc = 0x845A1Cu;
label_845a1c:
    // 0x845a1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x845a1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845a20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x845a20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_845a24:
    // 0x845a24: 0x1980000a  blez        $t4, . + 4 + (0xA << 2)
    ctx->pc = 0x845A24u;
    {
        const bool branch_taken_0x845a24 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x845A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845A24u;
        // 0x845a28: 0xec1823  subu        $v1, $a3, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845a24) {
            ctx->pc = 0x845A50u;
            goto label_845a50;
        }
    }
    ctx->pc = 0x845A2Cu;
    // 0x845a2c: 0x18a2004  sllv        $a0, $t2, $t4
    ctx->pc = 0x845a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x845a30: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x845a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x845a34: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x845a34u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x845a38: 0x661806  srlv        $v1, $a2, $v1
    ctx->pc = 0x845a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
    // 0x845a3c: 0xf81004  sllv        $v0, $t8, $a3
    ctx->pc = 0x845a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 7) & 0x1F));
    // 0x845a40: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x845a40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x845a44: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x845a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x845a48: 0x308affff  andi        $t2, $a0, 0xFFFF
    ctx->pc = 0x845a48u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x845a4c: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x845a4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
label_845a50:
    // 0x845a50: 0x91040  sll         $v0, $t1, 1
    ctx->pc = 0x845a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x845a54: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x845a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x845a58: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x845a58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x845a5c: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x845a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x845a60: 0x306affff  andi        $t2, $v1, 0xFFFF
    ctx->pc = 0x845a60u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_845a64:
    // 0x845a64: 0x1aa2023  subu        $a0, $t5, $t2
    ctx->pc = 0x845a64u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x845a68: 0x320502d  daddu       $t2, $t9, $zero
    ctx->pc = 0x845a68u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845a6c: 0x8b4821  addu        $t1, $a0, $t3
    ctx->pc = 0x845a6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
label_845a70:
    // 0x845a70: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x845a70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x845a74: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x845a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x845a78: 0xa1a20000  sb          $v0, 0x0($t5)
    ctx->pc = 0x845a78u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x845a7c: 0x89182b  sltu        $v1, $a0, $t1
    ctx->pc = 0x845a7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x845a80: 0x0  nop
    ctx->pc = 0x845a80u;
    // NOP
    // 0x845a84: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x845A84u;
    {
        const bool branch_taken_0x845a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x845A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845A84u;
        // 0x845a88: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845a84) {
            ctx->pc = 0x845A70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845a70;
        }
    }
    ctx->pc = 0x845A8Cu;
    // 0x845a8c: 0x1000fe78  b           . + 4 + (-0x188 << 2)
    ctx->pc = 0x845A8Cu;
    {
        const bool branch_taken_0x845a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845A8Cu;
        // 0x845a90: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845a8c) {
            ctx->pc = 0x845470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845470;
        }
    }
    ctx->pc = 0x845A94u;
label_845a94:
    // 0x845a94: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x845a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x845a98: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x845a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x845a9c: 0x24635328  addiu       $v1, $v1, 0x5328
    ctx->pc = 0x845a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21288));
    // 0x845aa0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x845aa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x845aa4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x845aa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x845aa8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x845aa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845aac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x845aacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x845ab0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x845ab0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x845ab4: 0x7bb50000  lq          $s5, 0x0($sp)
    ctx->pc = 0x845ab4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x845ab8: 0xa7875bb0  sh          $a3, 0x5BB0($gp)
    ctx->pc = 0x845ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23472), (uint16_t)GPR_U32(ctx, 7));
    // 0x845abc: 0xaf865bb4  sw          $a2, 0x5BB4($gp)
    ctx->pc = 0x845abcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 6));
    // 0x845ac0: 0xaf885bb8  sw          $t0, 0x5BB8($gp)
    ctx->pc = 0x845ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23480), GPR_U32(ctx, 8));
    // 0x845ac4: 0xaf855bbc  sw          $a1, 0x5BBC($gp)
    ctx->pc = 0x845ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23484), GPR_U32(ctx, 5));
    // 0x845ac8: 0xaf8a5bc0  sw          $t2, 0x5BC0($gp)
    ctx->pc = 0x845ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23488), GPR_U32(ctx, 10));
    // 0x845acc: 0xaf8d5bc4  sw          $t5, 0x5BC4($gp)
    ctx->pc = 0x845accu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23492), GPR_U32(ctx, 13));
    // 0x845ad0: 0xaf835b38  sw          $v1, 0x5B38($gp)
    ctx->pc = 0x845ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23352), GPR_U32(ctx, 3));
    // 0x845ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x845AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x845AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845AD4u;
        // 0x845ad8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x845AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x845ADCu;
    // 0x845adc: 0x0  nop
    ctx->pc = 0x845adcu;
    // NOP
}

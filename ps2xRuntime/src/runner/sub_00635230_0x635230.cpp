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

// Function: sub_00635230
// Address: 0x635230 - 0x6353d8
void sub_00635230_0x635230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00635230_0x635230");
#endif

    switch (ctx->pc) {
        case 0x63525cu: goto label_63525c;
        case 0x635278u: goto label_635278;
        case 0x635294u: goto label_635294;
        case 0x6352acu: goto label_6352ac;
        case 0x6352b4u: goto label_6352b4;
        case 0x6352c8u: goto label_6352c8;
        case 0x6352dcu: goto label_6352dc;
        case 0x6352ecu: goto label_6352ec;
        case 0x6352f4u: goto label_6352f4;
        case 0x635308u: goto label_635308;
        case 0x635350u: goto label_635350;
        case 0x635370u: goto label_635370;
        case 0x6353b8u: goto label_6353b8;
        default: break;
    }

    ctx->pc = 0x635230u;

    // 0x635230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x635230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x635234: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635238: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x635238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x63523c: 0x24a52778  addiu       $a1, $a1, 0x2778
    ctx->pc = 0x63523cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10104));
    // 0x635240: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x635240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x635244: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x635244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635248: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x635248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63524c: 0x240603e3  addiu       $a2, $zero, 0x3E3
    ctx->pc = 0x63524cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    // 0x635250: 0x240703e2  addiu       $a3, $zero, 0x3E2
    ctx->pc = 0x635250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    // 0x635254: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635254u;
    SET_GPR_U32(ctx, 31, 0x63525Cu);
    ctx->pc = 0x635258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635254u;
    // 0x635258: 0x3c10008c  lui         $s0, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635254u, 0x63525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63525Cu;
label_63525c:
    // 0x63525c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x63525cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635260: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635260u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635264: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x635264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635268: 0x24a527b0  addiu       $a1, $a1, 0x27B0
    ctx->pc = 0x635268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10160));
    // 0x63526c: 0x240603e3  addiu       $a2, $zero, 0x3E3
    ctx->pc = 0x63526cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    // 0x635270: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635270u;
    SET_GPR_U32(ctx, 31, 0x635278u);
    ctx->pc = 0x635274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635270u;
    // 0x635274: 0x240703e2  addiu       $a3, $zero, 0x3E2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635270u, 0x635278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635278u;
label_635278:
    // 0x635278: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635278u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63527c: 0x240803e2  addiu       $t0, $zero, 0x3E2
    ctx->pc = 0x63527cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    // 0x635280: 0x24a527e8  addiu       $a1, $a1, 0x27E8
    ctx->pc = 0x635280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10216));
    // 0x635284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x635284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635288: 0x240603f7  addiu       $a2, $zero, 0x3F7
    ctx->pc = 0x635288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x63528c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63528Cu;
    SET_GPR_U32(ctx, 31, 0x635294u);
    ctx->pc = 0x635290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63528Cu;
    // 0x635290: 0x240703e3  addiu       $a3, $zero, 0x3E3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63528Cu, 0x635294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635294u;
label_635294:
    // 0x635294: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635298: 0x240703e2  addiu       $a3, $zero, 0x3E2
    ctx->pc = 0x635298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    // 0x63529c: 0x24a52828  addiu       $a1, $a1, 0x2828
    ctx->pc = 0x63529cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10280));
    // 0x6352a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6352a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6352a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6352A4u;
    SET_GPR_U32(ctx, 31, 0x6352ACu);
    ctx->pc = 0x6352A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6352A4u;
    // 0x6352a8: 0x240603e3  addiu       $a2, $zero, 0x3E3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6352A4u, 0x6352ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6352ACu;
label_6352ac:
    // 0x6352ac: 0xc18d56e  jal         func_6355B8
    ctx->pc = 0x6352ACu;
    SET_GPR_U32(ctx, 31, 0x6352B4u);
    ctx->pc = 0x6352B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6352ACu;
    // 0x6352b0: 0xa3809eac  sb          $zero, -0x6154($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942380), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6355B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6355B8u, 0x6352ACu, 0x6352B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6352B4u;
label_6352b4:
    // 0x6352b4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6352b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6352b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6352b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6352bc: 0x24a52268  addiu       $a1, $a1, 0x2268
    ctx->pc = 0x6352bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8808));
    // 0x6352c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6352C0u;
    SET_GPR_U32(ctx, 31, 0x6352C8u);
    ctx->pc = 0x6352C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6352C0u;
    // 0x6352c4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6352C0u, 0x6352C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6352C8u;
label_6352c8:
    // 0x6352c8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6352c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6352cc: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6352ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6352d0: 0x24a52288  addiu       $a1, $a1, 0x2288
    ctx->pc = 0x6352d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8840));
    // 0x6352d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6352D4u;
    SET_GPR_U32(ctx, 31, 0x6352DCu);
    ctx->pc = 0x6352D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6352D4u;
    // 0x6352d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6352D4u, 0x6352DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6352DCu;
label_6352dc:
    // 0x6352dc: 0x3c04504c  lui         $a0, 0x504C
    ctx->pc = 0x6352dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20556 << 16));
    // 0x6352e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6352e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6352e4: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6352E4u;
    SET_GPR_U32(ctx, 31, 0x6352ECu);
    ctx->pc = 0x6352E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6352E4u;
    // 0x6352e8: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6352E4u, 0x6352ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6352ECu;
label_6352ec:
    // 0x6352ec: 0xc18ce7a  jal         func_6339E8
    ctx->pc = 0x6352ECu;
    SET_GPR_U32(ctx, 31, 0x6352F4u);
    ctx->pc = 0x6339E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6339E8u, 0x6352ECu, 0x6352F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6352F4u;
label_6352f4:
    // 0x6352f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6352f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6352f8: 0x26052860  addiu       $a1, $s0, 0x2860
    ctx->pc = 0x6352f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 10336));
    // 0x6352fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6352fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635300: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635300u;
    SET_GPR_U32(ctx, 31, 0x635308u);
    ctx->pc = 0x635304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635300u;
    // 0x635304: 0x240703e3  addiu       $a3, $zero, 0x3E3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635300u, 0x635308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635308u;
label_635308:
    // 0x635308: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x635308u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63530c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x63530Cu;
    {
        const bool branch_taken_0x63530c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x635310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63530Cu;
        // 0x635310: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63530c) {
            ctx->pc = 0x635330u;
            goto label_635330;
        }
    }
    ctx->pc = 0x635314u;
    // 0x635314: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x635314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x635318: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x635318u;
    {
        const bool branch_taken_0x635318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x63531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635318u;
        // 0x63531c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635318) {
            ctx->pc = 0x635330u;
            goto label_635330;
        }
    }
    ctx->pc = 0x635320u;
    // 0x635320: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x635320u;
    {
        const bool branch_taken_0x635320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x635324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635320u;
        // 0x635324: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635320) {
            ctx->pc = 0x635330u;
            goto label_635330;
        }
    }
    ctx->pc = 0x635328u;
    // 0x635328: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x635328u;
    {
        const bool branch_taken_0x635328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635328u;
        // 0x63532c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635328) {
            ctx->pc = 0x635338u;
            goto label_635338;
        }
    }
    ctx->pc = 0x635330u;
label_635330:
    // 0x635330: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x635330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x635334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x635334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_635338:
    // 0x635338: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x635338u;
    {
        const bool branch_taken_0x635338 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x635338) {
            ctx->pc = 0x635354u;
            goto label_635354;
        }
    }
    ctx->pc = 0x635340u;
    // 0x635340: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x635340u;
    {
        const bool branch_taken_0x635340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x635344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635340u;
        // 0x635344: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635340) {
            ctx->pc = 0x635354u;
            goto label_635354;
        }
    }
    ctx->pc = 0x635348u;
    // 0x635348: 0xc18ea6a  jal         func_63A9A8
    ctx->pc = 0x635348u;
    SET_GPR_U32(ctx, 31, 0x635350u);
    ctx->pc = 0x63534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635348u;
    // 0x63534c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A9A8u, 0x635348u, 0x635350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635350u;
label_635350:
    // 0x635350: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x635350u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_635354:
    // 0x635354: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x635354u;
    {
        const bool branch_taken_0x635354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x635358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635354u;
        // 0x635358: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635354) {
            ctx->pc = 0x6353C0u;
            goto label_6353c0;
        }
    }
    ctx->pc = 0x63535Cu;
    // 0x63535c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63535cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635360: 0x26252860  addiu       $a1, $s1, 0x2860
    ctx->pc = 0x635360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 10336));
    // 0x635364: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x635364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635368: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635368u;
    SET_GPR_U32(ctx, 31, 0x635370u);
    ctx->pc = 0x63536Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635368u;
    // 0x63536c: 0x240703e2  addiu       $a3, $zero, 0x3E2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635368u, 0x635370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635370u;
label_635370:
    // 0x635370: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x635370u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635374: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x635374u;
    {
        const bool branch_taken_0x635374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x635378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635374u;
        // 0x635378: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635374) {
            ctx->pc = 0x635398u;
            goto label_635398;
        }
    }
    ctx->pc = 0x63537Cu;
    // 0x63537c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63537cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x635380: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x635380u;
    {
        const bool branch_taken_0x635380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x635384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635380u;
        // 0x635384: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635380) {
            ctx->pc = 0x635398u;
            goto label_635398;
        }
    }
    ctx->pc = 0x635388u;
    // 0x635388: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x635388u;
    {
        const bool branch_taken_0x635388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x63538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635388u;
        // 0x63538c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635388) {
            ctx->pc = 0x635398u;
            goto label_635398;
        }
    }
    ctx->pc = 0x635390u;
    // 0x635390: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x635390u;
    {
        const bool branch_taken_0x635390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x635394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635390u;
        // 0x635394: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635390) {
            ctx->pc = 0x6353A0u;
            goto label_6353a0;
        }
    }
    ctx->pc = 0x635398u;
label_635398:
    // 0x635398: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x635398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63539c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63539cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6353a0:
    // 0x6353a0: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6353A0u;
    {
        const bool branch_taken_0x6353a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6353A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6353A0u;
        // 0x6353a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6353a0) {
            ctx->pc = 0x6353C0u;
            goto label_6353c0;
        }
    }
    ctx->pc = 0x6353A8u;
    // 0x6353a8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6353A8u;
    {
        const bool branch_taken_0x6353a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6353ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6353A8u;
        // 0x6353ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6353a8) {
            ctx->pc = 0x6353C0u;
            goto label_6353c0;
        }
    }
    ctx->pc = 0x6353B0u;
    // 0x6353b0: 0xc18ea6a  jal         func_63A9A8
    ctx->pc = 0x6353B0u;
    SET_GPR_U32(ctx, 31, 0x6353B8u);
    ctx->pc = 0x6353B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6353B0u;
    // 0x6353b4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A9A8u, 0x6353B0u, 0x6353B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6353B8u;
label_6353b8:
    // 0x6353b8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6353b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6353bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6353bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6353c0:
    // 0x6353c0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6353c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6353c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6353c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6353c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6353c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6353cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6353CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6353D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6353CCu;
        // 0x6353d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6353CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6353D4u;
    // 0x6353d4: 0x0  nop
    ctx->pc = 0x6353d4u;
    // NOP
}

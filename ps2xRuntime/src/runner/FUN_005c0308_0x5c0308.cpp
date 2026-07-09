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

// Function: FUN_005c0308
// Address: 0x5c0308 - 0x5c04b8
void FUN_005c0308_0x5c0308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c0308_0x5c0308");
#endif

    switch (ctx->pc) {
        case 0x5c034cu: goto label_5c034c;
        case 0x5c0368u: goto label_5c0368;
        case 0x5c0384u: goto label_5c0384;
        case 0x5c03a0u: goto label_5c03a0;
        case 0x5c03bcu: goto label_5c03bc;
        case 0x5c03e8u: goto label_5c03e8;
        case 0x5c0414u: goto label_5c0414;
        case 0x5c042cu: goto label_5c042c;
        case 0x5c0448u: goto label_5c0448;
        case 0x5c0464u: goto label_5c0464;
        case 0x5c0478u: goto label_5c0478;
        case 0x5c0484u: goto label_5c0484;
        case 0x5c0490u: goto label_5c0490;
        default: break;
    }

    ctx->pc = 0x5c0308u;

    // 0x5c0308: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c0308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c030c: 0x2ca20009  sltiu       $v0, $a1, 0x9
    ctx->pc = 0x5c030cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x5c0310: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c0310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c0314: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c0314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c0318: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c0318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c031c: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x5C031Cu;
    {
        const bool branch_taken_0x5c031c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C031Cu;
        // 0x5c0320: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c031c) {
            ctx->pc = 0x5C043Cu;
            goto label_5c043c;
        }
    }
    ctx->pc = 0x5C0324u;
    // 0x5c0324: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5c0324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5c0328: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x5c0328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5c032c: 0x2442c020  addiu       $v0, $v0, -0x3FE0
    ctx->pc = 0x5c032cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950944));
    // 0x5c0330: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c0330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c0334: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5c0334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c0338: 0x800008  jr          $a0
    ctx->pc = 0x5C0338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5C0340u: goto label_5c0340;
            case 0x5C035Cu: goto label_5c035c;
            case 0x5C0378u: goto label_5c0378;
            case 0x5C0394u: goto label_5c0394;
            case 0x5C03B0u: goto label_5c03b0;
            case 0x5C03DCu: goto label_5c03dc;
            case 0x5C0408u: goto label_5c0408;
            case 0x5C0420u: goto label_5c0420;
            case 0x5C043Cu: goto label_5c043c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0338u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5C0340u;
label_5c0340:
    // 0x5c0340: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c0340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0344: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C0344u;
    SET_GPR_U32(ctx, 31, 0x5C034Cu);
    ctx->pc = 0x5C0348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0344u;
    // 0x5c0348: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C0344u, 0x5C034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C034Cu;
label_5c034c:
    // 0x5c034c: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x5c034cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5c0350: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x5c0350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5c0354: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x5C0354u;
    {
        const bool branch_taken_0x5c0354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0354u;
        // 0x5c0358: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0354) {
            ctx->pc = 0x5C04A0u;
            goto label_5c04a0;
        }
    }
    ctx->pc = 0x5C035Cu;
label_5c035c:
    // 0x5c035c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c035cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0360: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C0360u;
    SET_GPR_U32(ctx, 31, 0x5C0368u);
    ctx->pc = 0x5C0364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0360u;
    // 0x5c0364: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C0360u, 0x5C0368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0368u;
label_5c0368:
    // 0x5c0368: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x5c0368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5c036c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x5c036cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c0370: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x5C0370u;
    {
        const bool branch_taken_0x5c0370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0370u;
        // 0x5c0374: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0370) {
            ctx->pc = 0x5C04A0u;
            goto label_5c04a0;
        }
    }
    ctx->pc = 0x5C0378u;
label_5c0378:
    // 0x5c0378: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c0378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c037c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C037Cu;
    SET_GPR_U32(ctx, 31, 0x5C0384u);
    ctx->pc = 0x5C0380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C037Cu;
    // 0x5c0380: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C037Cu, 0x5C0384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0384u;
label_5c0384:
    // 0x5c0384: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x5c0384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5c0388: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5c0388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c038c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x5C038Cu;
    {
        const bool branch_taken_0x5c038c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C038Cu;
        // 0x5c0390: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c038c) {
            ctx->pc = 0x5C04A0u;
            goto label_5c04a0;
        }
    }
    ctx->pc = 0x5C0394u;
label_5c0394:
    // 0x5c0394: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c0394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0398: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C0398u;
    SET_GPR_U32(ctx, 31, 0x5C03A0u);
    ctx->pc = 0x5C039Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0398u;
    // 0x5c039c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C0398u, 0x5C03A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C03A0u;
label_5c03a0:
    // 0x5c03a0: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x5c03a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5c03a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5c03a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5c03a8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x5C03A8u;
    {
        const bool branch_taken_0x5c03a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C03A8u;
        // 0x5c03ac: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c03a8) {
            ctx->pc = 0x5C04A0u;
            goto label_5c04a0;
        }
    }
    ctx->pc = 0x5C03B0u;
label_5c03b0:
    // 0x5c03b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c03b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c03b4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C03B4u;
    SET_GPR_U32(ctx, 31, 0x5C03BCu);
    ctx->pc = 0x5C03B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C03B4u;
    // 0x5c03b8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C03B4u, 0x5C03BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C03BCu;
label_5c03bc:
    // 0x5c03bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5c03bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c03c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c03c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c03c4: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5C03C4u;
    {
        const bool branch_taken_0x5c03c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C03C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C03C4u;
        // 0x5c03c8: 0x2410000d  addiu       $s0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c03c4) {
            ctx->pc = 0x5C04A0u;
            goto label_5c04a0;
        }
    }
    ctx->pc = 0x5C03CCu;
    // 0x5c03cc: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x5C03CCu;
    {
        const bool branch_taken_0x5c03cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C03D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C03CCu;
        // 0x5c03d0: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c03cc) {
            ctx->pc = 0x5C04A0u;
            goto label_5c04a0;
        }
    }
    ctx->pc = 0x5C03D4u;
    // 0x5c03d4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x5C03D4u;
    {
        const bool branch_taken_0x5c03d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C03D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C03D4u;
        // 0x5c03d8: 0x2410000f  addiu       $s0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c03d4) {
            ctx->pc = 0x5C04A0u;
            goto label_5c04a0;
        }
    }
    ctx->pc = 0x5C03DCu;
label_5c03dc:
    // 0x5c03dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c03dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c03e0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C03E0u;
    SET_GPR_U32(ctx, 31, 0x5C03E8u);
    ctx->pc = 0x5C03E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C03E0u;
    // 0x5c03e4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C03E0u, 0x5C03E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C03E8u;
label_5c03e8:
    // 0x5c03e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5c03e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c03ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c03ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c03f0: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5C03F0u;
    {
        const bool branch_taken_0x5c03f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C03F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C03F0u;
        // 0x5c03f4: 0x2410000e  addiu       $s0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c03f0) {
            ctx->pc = 0x5C04A0u;
            goto label_5c04a0;
        }
    }
    ctx->pc = 0x5C03F8u;
    // 0x5c03f8: 0x14600029  bnez        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x5C03F8u;
    {
        const bool branch_taken_0x5c03f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C03FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C03F8u;
        // 0x5c03fc: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c03f8) {
            ctx->pc = 0x5C04A0u;
            goto label_5c04a0;
        }
    }
    ctx->pc = 0x5C0400u;
    // 0x5c0400: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5C0400u;
    {
        const bool branch_taken_0x5c0400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0400u;
        // 0x5c0404: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0400) {
            ctx->pc = 0x5C04A0u;
            goto label_5c04a0;
        }
    }
    ctx->pc = 0x5C0408u;
label_5c0408:
    // 0x5c0408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c0408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c040c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C040Cu;
    SET_GPR_U32(ctx, 31, 0x5C0414u);
    ctx->pc = 0x5C0410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C040Cu;
    // 0x5c0410: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C040Cu, 0x5C0414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0414u;
label_5c0414:
    // 0x5c0414: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x5c0414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5c0418: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5C0418u;
    {
        const bool branch_taken_0x5c0418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0418u;
        // 0x5c041c: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0418) {
            ctx->pc = 0x5C04A0u;
            goto label_5c04a0;
        }
    }
    ctx->pc = 0x5C0420u;
label_5c0420:
    // 0x5c0420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c0420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0424: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C0424u;
    SET_GPR_U32(ctx, 31, 0x5C042Cu);
    ctx->pc = 0x5C0428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0424u;
    // 0x5c0428: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C0424u, 0x5C042Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C042Cu;
label_5c042c:
    // 0x5c042c: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x5c042cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5c0430: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5c0430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c0434: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5C0434u;
    {
        const bool branch_taken_0x5c0434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0434u;
        // 0x5c0438: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0434) {
            ctx->pc = 0x5C04A0u;
            goto label_5c04a0;
        }
    }
    ctx->pc = 0x5C043Cu;
label_5c043c:
    // 0x5c043c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c043cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0440: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C0440u;
    SET_GPR_U32(ctx, 31, 0x5C0448u);
    ctx->pc = 0x5C0444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0440u;
    // 0x5c0444: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C0440u, 0x5C0448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0448u;
label_5c0448:
    // 0x5c0448: 0x24100011  addiu       $s0, $zero, 0x11
    ctx->pc = 0x5c0448u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5c044c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x5c044cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c0450: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x5c0450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5c0454: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5c0454u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5c0458: 0x26240260  addiu       $a0, $s1, 0x260
    ctx->pc = 0x5c0458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 608));
    // 0x5c045c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5C045Cu;
    SET_GPR_U32(ctx, 31, 0x5C0464u);
    ctx->pc = 0x5C0460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C045Cu;
    // 0x5c0460: 0xa3800a  movz        $s0, $a1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5C045Cu, 0x5C0464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0464u;
label_5c0464:
    // 0x5c0464: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5C0464u;
    {
        const bool branch_taken_0x5c0464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0464u;
        // 0x5c0468: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0464) {
            ctx->pc = 0x5C04A0u;
            goto label_5c04a0;
        }
    }
    ctx->pc = 0x5C046Cu;
    // 0x5c046c: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x5c046cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x5c0470: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5C0470u;
    SET_GPR_U32(ctx, 31, 0x5C0478u);
    ctx->pc = 0x5C0474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0470u;
    // 0x5c0474: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5C0470u, 0x5C0478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0478u;
label_5c0478:
    // 0x5c0478: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5c0478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5c047c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5C047Cu;
    SET_GPR_U32(ctx, 31, 0x5C0484u);
    ctx->pc = 0x5C0480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C047Cu;
    // 0x5c0480: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5C047Cu, 0x5C0484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0484u;
label_5c0484:
    // 0x5c0484: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x5c0484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x5c0488: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5C0488u;
    SET_GPR_U32(ctx, 31, 0x5C0490u);
    ctx->pc = 0x5C048Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0488u;
    // 0x5c048c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5C0488u, 0x5C0490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0490u;
label_5c0490:
    // 0x5c0490: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x5c0490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x5c0494: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5c0494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c0498: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5c0498u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5c049c: 0x83800b  movn        $s0, $a0, $v1
    ctx->pc = 0x5c049cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_5c04a0:
    // 0x5c04a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5c04a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c04a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c04a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c04a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c04a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c04ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c04acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c04b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C04B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C04B0u;
        // 0x5c04b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C04B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C04B8u;
}

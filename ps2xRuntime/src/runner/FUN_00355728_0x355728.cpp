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

// Function: FUN_00355728
// Address: 0x355728 - 0x355828
void FUN_00355728_0x355728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355728_0x355728");
#endif

    switch (ctx->pc) {
        case 0x355728u: goto label_355728;
        case 0x35572cu: goto label_35572c;
        case 0x355730u: goto label_355730;
        case 0x355734u: goto label_355734;
        case 0x355738u: goto label_355738;
        case 0x35573cu: goto label_35573c;
        case 0x355740u: goto label_355740;
        case 0x355744u: goto label_355744;
        case 0x355748u: goto label_355748;
        case 0x35574cu: goto label_35574c;
        case 0x355750u: goto label_355750;
        case 0x355754u: goto label_355754;
        case 0x355758u: goto label_355758;
        case 0x35575cu: goto label_35575c;
        case 0x355760u: goto label_355760;
        case 0x355764u: goto label_355764;
        case 0x355768u: goto label_355768;
        case 0x35576cu: goto label_35576c;
        case 0x355770u: goto label_355770;
        case 0x355774u: goto label_355774;
        case 0x355778u: goto label_355778;
        case 0x35577cu: goto label_35577c;
        case 0x355780u: goto label_355780;
        case 0x355784u: goto label_355784;
        case 0x355788u: goto label_355788;
        case 0x35578cu: goto label_35578c;
        case 0x355790u: goto label_355790;
        case 0x355794u: goto label_355794;
        case 0x355798u: goto label_355798;
        case 0x35579cu: goto label_35579c;
        case 0x3557a0u: goto label_3557a0;
        case 0x3557a4u: goto label_3557a4;
        case 0x3557a8u: goto label_3557a8;
        case 0x3557acu: goto label_3557ac;
        case 0x3557b0u: goto label_3557b0;
        case 0x3557b4u: goto label_3557b4;
        case 0x3557b8u: goto label_3557b8;
        case 0x3557bcu: goto label_3557bc;
        case 0x3557c0u: goto label_3557c0;
        case 0x3557c4u: goto label_3557c4;
        case 0x3557c8u: goto label_3557c8;
        case 0x3557ccu: goto label_3557cc;
        case 0x3557d0u: goto label_3557d0;
        case 0x3557d4u: goto label_3557d4;
        case 0x3557d8u: goto label_3557d8;
        case 0x3557dcu: goto label_3557dc;
        case 0x3557e0u: goto label_3557e0;
        case 0x3557e4u: goto label_3557e4;
        case 0x3557e8u: goto label_3557e8;
        case 0x3557ecu: goto label_3557ec;
        case 0x3557f0u: goto label_3557f0;
        case 0x3557f4u: goto label_3557f4;
        case 0x3557f8u: goto label_3557f8;
        case 0x3557fcu: goto label_3557fc;
        case 0x355800u: goto label_355800;
        case 0x355804u: goto label_355804;
        case 0x355808u: goto label_355808;
        case 0x35580cu: goto label_35580c;
        case 0x355810u: goto label_355810;
        case 0x355814u: goto label_355814;
        case 0x355818u: goto label_355818;
        case 0x35581cu: goto label_35581c;
        case 0x355820u: goto label_355820;
        case 0x355824u: goto label_355824;
        default: break;
    }

    ctx->pc = 0x355728u;

label_355728:
    // 0x355728: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x355728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35572c:
    // 0x35572c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35572cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_355730:
    // 0x355730: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x355730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_355734:
    // 0x355734: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x355734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_355738:
    // 0x355738: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x355738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35573c:
    // 0x35573c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35573cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355740:
    // 0x355740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355744:
    // 0x355744: 0xc115ad6  jal         func_456B58
label_355748:
    if (ctx->pc == 0x355748u) {
        ctx->pc = 0x355748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355744u;
        // 0x355748: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35574Cu;
        goto label_35574c;
    }
    ctx->pc = 0x355744u;
    SET_GPR_U32(ctx, 31, 0x35574Cu);
    ctx->pc = 0x355748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355744u;
    // 0x355748: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x355744u, 0x35574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35574Cu;
label_35574c:
    // 0x35574c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35574cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_355750:
    // 0x355750: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x355750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_355754:
    // 0x355754: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x355754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_355758:
    // 0x355758: 0xa0f809  jalr        $a1
label_35575c:
    if (ctx->pc == 0x35575Cu) {
        ctx->pc = 0x35575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355758u;
        // 0x35575c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355760u;
        goto label_355760;
    }
    ctx->pc = 0x355758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x355760u);
        ctx->pc = 0x35575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355758u;
        // 0x35575c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355758u, 0x355760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355760u;
label_355760:
    // 0x355760: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x355760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_355764:
    // 0x355764: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x355764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_355768:
    // 0x355768: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x355768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_35576c:
    // 0x35576c: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x35576cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_355770:
    // 0x355770: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
label_355774:
    if (ctx->pc == 0x355774u) {
        ctx->pc = 0x355774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355770u;
        // 0x355774: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x355778u;
        goto label_355778;
    }
    ctx->pc = 0x355770u;
    {
        const bool branch_taken_0x355770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x355774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355770u;
        // 0x355774: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x355770) {
            ctx->pc = 0x3557D0u;
            goto label_3557d0;
        }
    }
    ctx->pc = 0x355778u;
label_355778:
    // 0x355778: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_35577c:
    if (ctx->pc == 0x35577Cu) {
        ctx->pc = 0x35577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355778u;
        // 0x35577c: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355780u;
        goto label_355780;
    }
    ctx->pc = 0x355778u;
    {
        const bool branch_taken_0x355778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355778u;
        // 0x35577c: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355778) {
            ctx->pc = 0x355790u;
            goto label_355790;
        }
    }
    ctx->pc = 0x355780u;
label_355780:
    // 0x355780: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_355784:
    if (ctx->pc == 0x355784u) {
        ctx->pc = 0x355784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355780u;
        // 0x355784: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355788u;
        goto label_355788;
    }
    ctx->pc = 0x355780u;
    {
        const bool branch_taken_0x355780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x355784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355780u;
        // 0x355784: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355780) {
            ctx->pc = 0x3557A4u;
            goto label_3557a4;
        }
    }
    ctx->pc = 0x355788u;
label_355788:
    // 0x355788: 0x1000001a  b           . + 4 + (0x1A << 2)
label_35578c:
    if (ctx->pc == 0x35578Cu) {
        ctx->pc = 0x35578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355788u;
        // 0x35578c: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355790u;
        goto label_355790;
    }
    ctx->pc = 0x355788u;
    {
        const bool branch_taken_0x355788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355788u;
        // 0x35578c: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355788) {
            ctx->pc = 0x3557F4u;
            goto label_3557f4;
        }
    }
    ctx->pc = 0x355790u;
label_355790:
    // 0x355790: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x355790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_355794:
    // 0x355794: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_355798:
    if (ctx->pc == 0x355798u) {
        ctx->pc = 0x355798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355794u;
        // 0x355798: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35579Cu;
        goto label_35579c;
    }
    ctx->pc = 0x355794u;
    {
        const bool branch_taken_0x355794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x355798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355794u;
        // 0x355798: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355794) {
            ctx->pc = 0x3557D4u;
            goto label_3557d4;
        }
    }
    ctx->pc = 0x35579Cu;
label_35579c:
    // 0x35579c: 0x10000016  b           . + 4 + (0x16 << 2)
label_3557a0:
    if (ctx->pc == 0x3557A0u) {
        ctx->pc = 0x3557A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35579Cu;
        // 0x3557a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3557A4u;
        goto label_3557a4;
    }
    ctx->pc = 0x35579Cu;
    {
        const bool branch_taken_0x35579c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3557A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35579Cu;
        // 0x3557a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35579c) {
            ctx->pc = 0x3557F8u;
            goto label_3557f8;
        }
    }
    ctx->pc = 0x3557A4u;
label_3557a4:
    // 0x3557a4: 0x3c06706c  lui         $a2, 0x706C
    ctx->pc = 0x3557a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28780 << 16));
label_3557a8:
    // 0x3557a8: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x3557a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3557ac:
    // 0x3557ac: 0x34c66179  ori         $a2, $a2, 0x6179
    ctx->pc = 0x3557acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24953);
label_3557b0:
    // 0x3557b0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3557b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3557b4:
    // 0x3557b4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x3557b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3557b8:
    // 0x3557b8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3557b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3557bc:
    // 0x3557bc: 0xc0d5ce8  jal         func_3573A0
label_3557c0:
    if (ctx->pc == 0x3557C0u) {
        ctx->pc = 0x3557C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557BCu;
        // 0x3557c0: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3557C4u;
        goto label_3557c4;
    }
    ctx->pc = 0x3557BCu;
    SET_GPR_U32(ctx, 31, 0x3557C4u);
    ctx->pc = 0x3557C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3557BCu;
    // 0x3557c0: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3573A0u, 0x3557BCu, 0x3557C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3557C4u;
label_3557c4:
    // 0x3557c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3557c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3557c8:
    // 0x3557c8: 0x10000010  b           . + 4 + (0x10 << 2)
label_3557cc:
    if (ctx->pc == 0x3557CCu) {
        ctx->pc = 0x3557CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557C8u;
        // 0x3557cc: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3557D0u;
        goto label_3557d0;
    }
    ctx->pc = 0x3557C8u;
    {
        const bool branch_taken_0x3557c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3557CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557C8u;
        // 0x3557cc: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3557c8) {
            ctx->pc = 0x35580Cu;
            goto label_35580c;
        }
    }
    ctx->pc = 0x3557D0u;
label_3557d0:
    // 0x3557d0: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x3557d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_3557d4:
    // 0x3557d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3557d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3557d8:
    // 0x3557d8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3557d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3557dc:
    // 0x3557dc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3557dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3557e0:
    // 0x3557e0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3557e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3557e4:
    // 0x3557e4: 0x60f809  jalr        $v1
label_3557e8:
    if (ctx->pc == 0x3557E8u) {
        ctx->pc = 0x3557E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557E4u;
        // 0x3557e8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3557ECu;
        goto label_3557ec;
    }
    ctx->pc = 0x3557E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3557ECu);
        ctx->pc = 0x3557E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557E4u;
        // 0x3557e8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3557E4u, 0x3557ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3557ECu;
label_3557ec:
    // 0x3557ec: 0x10000008  b           . + 4 + (0x8 << 2)
label_3557f0:
    if (ctx->pc == 0x3557F0u) {
        ctx->pc = 0x3557F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557ECu;
        // 0x3557f0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3557F4u;
        goto label_3557f4;
    }
    ctx->pc = 0x3557ECu;
    {
        const bool branch_taken_0x3557ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3557F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3557ECu;
        // 0x3557f0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3557ec) {
            ctx->pc = 0x355810u;
            goto label_355810;
        }
    }
    ctx->pc = 0x3557F4u;
label_3557f4:
    // 0x3557f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3557f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3557f8:
    // 0x3557f8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3557f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3557fc:
    // 0x3557fc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3557fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355800:
    // 0x355800: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_355804:
    // 0x355804: 0x60f809  jalr        $v1
label_355808:
    if (ctx->pc == 0x355808u) {
        ctx->pc = 0x355808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355804u;
        // 0x355808: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35580Cu;
        goto label_35580c;
    }
    ctx->pc = 0x355804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35580Cu);
        ctx->pc = 0x355808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355804u;
        // 0x355808: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355804u, 0x35580Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35580Cu;
label_35580c:
    // 0x35580c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x35580cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_355810:
    // 0x355810: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x355810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355814:
    // 0x355814: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x355814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355818:
    // 0x355818: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x355818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35581c:
    // 0x35581c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35581cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355820:
    // 0x355820: 0x3e00008  jr          $ra
label_355824:
    if (ctx->pc == 0x355824u) {
        ctx->pc = 0x355824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355820u;
        // 0x355824: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355828u;
        goto label_fallthrough_0x355820;
    }
    ctx->pc = 0x355820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355820u;
        // 0x355824: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x355820:
    ctx->pc = 0x355828u;
}

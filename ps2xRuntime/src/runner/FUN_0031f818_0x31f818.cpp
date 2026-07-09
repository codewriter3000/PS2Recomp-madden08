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

// Function: FUN_0031f818
// Address: 0x31f818 - 0x31f8f0
void FUN_0031f818_0x31f818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031f818_0x31f818");
#endif

    switch (ctx->pc) {
        case 0x31f818u: goto label_31f818;
        case 0x31f81cu: goto label_31f81c;
        case 0x31f820u: goto label_31f820;
        case 0x31f824u: goto label_31f824;
        case 0x31f828u: goto label_31f828;
        case 0x31f82cu: goto label_31f82c;
        case 0x31f830u: goto label_31f830;
        case 0x31f834u: goto label_31f834;
        case 0x31f838u: goto label_31f838;
        case 0x31f83cu: goto label_31f83c;
        case 0x31f840u: goto label_31f840;
        case 0x31f844u: goto label_31f844;
        case 0x31f848u: goto label_31f848;
        case 0x31f84cu: goto label_31f84c;
        case 0x31f850u: goto label_31f850;
        case 0x31f854u: goto label_31f854;
        case 0x31f858u: goto label_31f858;
        case 0x31f85cu: goto label_31f85c;
        case 0x31f860u: goto label_31f860;
        case 0x31f864u: goto label_31f864;
        case 0x31f868u: goto label_31f868;
        case 0x31f86cu: goto label_31f86c;
        case 0x31f870u: goto label_31f870;
        case 0x31f874u: goto label_31f874;
        case 0x31f878u: goto label_31f878;
        case 0x31f87cu: goto label_31f87c;
        case 0x31f880u: goto label_31f880;
        case 0x31f884u: goto label_31f884;
        case 0x31f888u: goto label_31f888;
        case 0x31f88cu: goto label_31f88c;
        case 0x31f890u: goto label_31f890;
        case 0x31f894u: goto label_31f894;
        case 0x31f898u: goto label_31f898;
        case 0x31f89cu: goto label_31f89c;
        case 0x31f8a0u: goto label_31f8a0;
        case 0x31f8a4u: goto label_31f8a4;
        case 0x31f8a8u: goto label_31f8a8;
        case 0x31f8acu: goto label_31f8ac;
        case 0x31f8b0u: goto label_31f8b0;
        case 0x31f8b4u: goto label_31f8b4;
        case 0x31f8b8u: goto label_31f8b8;
        case 0x31f8bcu: goto label_31f8bc;
        case 0x31f8c0u: goto label_31f8c0;
        case 0x31f8c4u: goto label_31f8c4;
        case 0x31f8c8u: goto label_31f8c8;
        case 0x31f8ccu: goto label_31f8cc;
        case 0x31f8d0u: goto label_31f8d0;
        case 0x31f8d4u: goto label_31f8d4;
        case 0x31f8d8u: goto label_31f8d8;
        case 0x31f8dcu: goto label_31f8dc;
        case 0x31f8e0u: goto label_31f8e0;
        case 0x31f8e4u: goto label_31f8e4;
        case 0x31f8e8u: goto label_31f8e8;
        case 0x31f8ecu: goto label_31f8ec;
        default: break;
    }

    ctx->pc = 0x31f818u;

label_31f818:
    // 0x31f818: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31f818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31f81c:
    // 0x31f81c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x31f81cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31f820:
    // 0x31f820: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31f820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31f824:
    // 0x31f824: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x31f824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31f828:
    // 0x31f828: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31f828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31f82c:
    // 0x31f82c: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
label_31f830:
    if (ctx->pc == 0x31F830u) {
        ctx->pc = 0x31F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F82Cu;
        // 0x31f830: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F834u;
        goto label_31f834;
    }
    ctx->pc = 0x31F82Cu;
    {
        const bool branch_taken_0x31f82c = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x31F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F82Cu;
        // 0x31f830: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f82c) {
            ctx->pc = 0x31F83Cu;
            goto label_31f83c;
        }
    }
    ctx->pc = 0x31F834u;
label_31f834:
    // 0x31f834: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x31f834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_31f838:
    // 0x31f838: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31f838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31f83c:
    // 0x31f83c: 0x18e00007  blez        $a3, . + 4 + (0x7 << 2)
label_31f840:
    if (ctx->pc == 0x31F840u) {
        ctx->pc = 0x31F840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F83Cu;
        // 0x31f840: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F844u;
        goto label_31f844;
    }
    ctx->pc = 0x31F83Cu;
    {
        const bool branch_taken_0x31f83c = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x31F840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F83Cu;
        // 0x31f840: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f83c) {
            ctx->pc = 0x31F85Cu;
            goto label_31f85c;
        }
    }
    ctx->pc = 0x31F844u;
label_31f844:
    // 0x31f844: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x31f844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_31f848:
    // 0x31f848: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x31f848u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_31f84c:
    // 0x31f84c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x31f84cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_31f850:
    // 0x31f850: 0x5ca00008  bgtzl       $a1, . + 4 + (0x8 << 2)
label_31f854:
    if (ctx->pc == 0x31F854u) {
        ctx->pc = 0x31F854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F850u;
        // 0x31f854: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F858u;
        goto label_31f858;
    }
    ctx->pc = 0x31F850u;
    {
        const bool branch_taken_0x31f850 = (GPR_S32(ctx, 5) > 0);
        if (branch_taken_0x31f850) {
            ctx->pc = 0x31F854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F850u;
            // 0x31f854: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F874u;
            goto label_31f874;
        }
    }
    ctx->pc = 0x31F858u;
label_31f858:
    // 0x31f858: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x31f858u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_31f85c:
    // 0x31f85c: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x31f85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_31f860:
    // 0x31f860: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31f860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31f864:
    // 0x31f864: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x31f864u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_31f868:
    // 0x31f868: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f86c:
    // 0x31f86c: 0x1000001b  b           . + 4 + (0x1B << 2)
label_31f870:
    if (ctx->pc == 0x31F870u) {
        ctx->pc = 0x31F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F86Cu;
        // 0x31f870: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F874u;
        goto label_31f874;
    }
    ctx->pc = 0x31F86Cu;
    {
        const bool branch_taken_0x31f86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F86Cu;
        // 0x31f870: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f86c) {
            ctx->pc = 0x31F8DCu;
            goto label_31f8dc;
        }
    }
    ctx->pc = 0x31F874u;
label_31f874:
    // 0x31f874: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x31f874u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_31f878:
    // 0x31f878: 0xe2280b  movn        $a1, $a3, $v0
    ctx->pc = 0x31f878u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 7));
label_31f87c:
    // 0x31f87c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31f87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31f880:
    // 0x31f880: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31f880u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31f884:
    // 0x31f884: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x31f884u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31f888:
    // 0x31f888: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x31f888u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31f88c:
    // 0x31f88c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x31f88cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31f890:
    // 0x31f890: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f894:
    // 0x31f894: 0xc0c8198  jal         func_320660
label_31f898:
    if (ctx->pc == 0x31F898u) {
        ctx->pc = 0x31F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F894u;
        // 0x31f898: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F89Cu;
        goto label_31f89c;
    }
    ctx->pc = 0x31F894u;
    SET_GPR_U32(ctx, 31, 0x31F89Cu);
    ctx->pc = 0x31F898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F894u;
    // 0x31f898: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320660u, 0x31F894u, 0x31F89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F89Cu;
label_31f89c:
    // 0x31f89c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31f89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31f8a0:
    // 0x31f8a0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31f8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31f8a4:
    // 0x31f8a4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31f8a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31f8a8:
    // 0x31f8a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f8ac:
    // 0x31f8ac: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x31f8acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31f8b0:
    // 0x31f8b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31f8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31f8b4:
    // 0x31f8b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31f8b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31f8b8:
    // 0x31f8b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31f8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31f8bc:
    // 0x31f8bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31f8bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31f8c0:
    // 0x31f8c0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31f8c4:
    if (ctx->pc == 0x31F8C4u) {
        ctx->pc = 0x31F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F8C0u;
        // 0x31f8c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F8C8u;
        goto label_31f8c8;
    }
    ctx->pc = 0x31F8C0u;
    {
        const bool branch_taken_0x31f8c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F8C0u;
        // 0x31f8c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f8c0) {
            ctx->pc = 0x31F8DCu;
            goto label_31f8dc;
        }
    }
    ctx->pc = 0x31F8C8u;
label_31f8c8:
    // 0x31f8c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31f8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31f8cc:
    // 0x31f8cc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31f8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31f8d0:
    // 0x31f8d0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31f8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31f8d4:
    // 0x31f8d4: 0xa0f809  jalr        $a1
label_31f8d8:
    if (ctx->pc == 0x31F8D8u) {
        ctx->pc = 0x31F8DCu;
        goto label_31f8dc;
    }
    ctx->pc = 0x31F8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31F8DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F8D4u, 0x31F8DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31F8DCu;
label_31f8dc:
    // 0x31f8dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31f8dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31f8e0:
    // 0x31f8e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31f8e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31f8e4:
    // 0x31f8e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31f8e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31f8e8:
    // 0x31f8e8: 0x3e00008  jr          $ra
label_31f8ec:
    if (ctx->pc == 0x31F8ECu) {
        ctx->pc = 0x31F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F8E8u;
        // 0x31f8ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F8F0u;
        goto label_fallthrough_0x31f8e8;
    }
    ctx->pc = 0x31F8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F8E8u;
        // 0x31f8ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31f8e8:
    ctx->pc = 0x31F8F0u;
}

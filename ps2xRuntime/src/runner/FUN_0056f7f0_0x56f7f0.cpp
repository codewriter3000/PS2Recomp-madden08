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

// Function: FUN_0056f7f0
// Address: 0x56f7f0 - 0x56f918
void FUN_0056f7f0_0x56f7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056f7f0_0x56f7f0");
#endif

    switch (ctx->pc) {
        case 0x56f814u: goto label_56f814;
        case 0x56f81cu: goto label_56f81c;
        case 0x56f82cu: goto label_56f82c;
        case 0x56f83cu: goto label_56f83c;
        case 0x56f874u: goto label_56f874;
        case 0x56f890u: goto label_56f890;
        case 0x56f8a0u: goto label_56f8a0;
        case 0x56f8bcu: goto label_56f8bc;
        case 0x56f8d4u: goto label_56f8d4;
        case 0x56f904u: goto label_56f904;
        default: break;
    }

    ctx->pc = 0x56f7f0u;

    // 0x56f7f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x56f7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x56f7f4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f7f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x56f7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x56f7fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56f7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56f800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56f800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56f804: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x56f804u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f808: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x56f808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x56f80c: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x56F80Cu;
    SET_GPR_U32(ctx, 31, 0x56F814u);
    ctx->pc = 0x56F810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F80Cu;
    // 0x56f810: 0x8c50015c  lw          $s0, 0x15C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x56F80Cu, 0x56F814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F814u;
label_56f814:
    // 0x56f814: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x56F814u;
    SET_GPR_U32(ctx, 31, 0x56F81Cu);
    ctx->pc = 0x56F818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F814u;
    // 0x56f818: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x56F814u, 0x56F81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F81Cu;
label_56f81c:
    // 0x56f81c: 0x54400037  bnel        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x56F81Cu;
    {
        const bool branch_taken_0x56f81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56f81c) {
            ctx->pc = 0x56F820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56F81Cu;
            // 0x56f820: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56F8FCu;
            goto label_56f8fc;
        }
    }
    ctx->pc = 0x56F824u;
    // 0x56f824: 0xc16d9c8  jal         func_5B6720
    ctx->pc = 0x56F824u;
    SET_GPR_U32(ctx, 31, 0x56F82Cu);
    ctx->pc = 0x5B6720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6720u, 0x56F824u, 0x56F82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F82Cu;
label_56f82c:
    // 0x56f82c: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x56F82Cu;
    {
        const bool branch_taken_0x56f82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56f82c) {
            ctx->pc = 0x56F830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56F82Cu;
            // 0x56f830: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56F8FCu;
            goto label_56f8fc;
        }
    }
    ctx->pc = 0x56F834u;
    // 0x56f834: 0xc172f30  jal         func_5CBCC0
    ctx->pc = 0x56F834u;
    SET_GPR_U32(ctx, 31, 0x56F83Cu);
    ctx->pc = 0x5CBCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CBCC0u, 0x56F834u, 0x56F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F83Cu;
label_56f83c:
    // 0x56f83c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x56F83Cu;
    {
        const bool branch_taken_0x56f83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F83Cu;
        // 0x56f840: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f83c) {
            ctx->pc = 0x56F8ECu;
            goto label_56f8ec;
        }
    }
    ctx->pc = 0x56F844u;
    // 0x56f844: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x56F844u;
    {
        const bool branch_taken_0x56f844 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56F848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F844u;
        // 0x56f848: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f844) {
            ctx->pc = 0x56F8B4u;
            goto label_56f8b4;
        }
    }
    ctx->pc = 0x56F84Cu;
    // 0x56f84c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x56F84Cu;
    {
        const bool branch_taken_0x56f84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F84Cu;
        // 0x56f850: 0x2a220005  slti        $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f84c) {
            ctx->pc = 0x56F8E4u;
            goto label_56f8e4;
        }
    }
    ctx->pc = 0x56F854u;
    // 0x56f854: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x56F854u;
    {
        const bool branch_taken_0x56f854 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x56f854) {
            ctx->pc = 0x56F8E4u;
            goto label_56f8e4;
        }
    }
    ctx->pc = 0x56F85Cu;
    // 0x56f85c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56f85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56f860: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x56f860u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x56f864: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56F864u;
    {
        const bool branch_taken_0x56f864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F864u;
        // 0x56f868: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f864) {
            ctx->pc = 0x56F87Cu;
            goto label_56f87c;
        }
    }
    ctx->pc = 0x56F86Cu;
    // 0x56f86c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x56F86Cu;
    SET_GPR_U32(ctx, 31, 0x56F874u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x56F86Cu, 0x56F874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F874u;
label_56f874:
    // 0x56f874: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56F874u;
    {
        const bool branch_taken_0x56f874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F874u;
        // 0x56f878: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f874) {
            ctx->pc = 0x56F880u;
            goto label_56f880;
        }
    }
    ctx->pc = 0x56F87Cu;
label_56f87c:
    // 0x56f87c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56f87cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_56f880:
    // 0x56f880: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56F880u;
    {
        const bool branch_taken_0x56f880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56f880) {
            ctx->pc = 0x56F898u;
            goto label_56f898;
        }
    }
    ctx->pc = 0x56F888u;
    // 0x56f888: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x56F888u;
    SET_GPR_U32(ctx, 31, 0x56F890u);
    ctx->pc = 0x56F88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F888u;
    // 0x56f88c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x56F888u, 0x56F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F890u;
label_56f890:
    // 0x56f890: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x56F890u;
    {
        const bool branch_taken_0x56f890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F890u;
        // 0x56f894: 0x2442fffd  addiu       $v0, $v0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f890) {
            ctx->pc = 0x56F8D8u;
            goto label_56f8d8;
        }
    }
    ctx->pc = 0x56F898u;
label_56f898:
    // 0x56f898: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x56F898u;
    SET_GPR_U32(ctx, 31, 0x56F8A0u);
    ctx->pc = 0x56F89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F898u;
    // 0x56f89c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x56F898u, 0x56F8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F8A0u;
label_56f8a0:
    // 0x56f8a0: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x56f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x56f8a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56f8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f8a8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x56f8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x56f8ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x56F8ACu;
    {
        const bool branch_taken_0x56f8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F8ACu;
        // 0x56f8b0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f8ac) {
            ctx->pc = 0x56F8CCu;
            goto label_56f8cc;
        }
    }
    ctx->pc = 0x56F8B4u;
label_56f8b4:
    // 0x56f8b4: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x56F8B4u;
    SET_GPR_U32(ctx, 31, 0x56F8BCu);
    ctx->pc = 0x56F8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F8B4u;
    // 0x56f8b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x56F8B4u, 0x56F8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F8BCu;
label_56f8bc:
    // 0x56f8bc: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x56f8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x56f8c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56f8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f8c4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x56f8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x56f8c8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x56f8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_56f8cc:
    // 0x56f8cc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x56F8CCu;
    SET_GPR_U32(ctx, 31, 0x56F8D4u);
    ctx->pc = 0x56F8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F8CCu;
    // 0x56f8d0: 0x28c03  sra         $s1, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x56F8CCu, 0x56F8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F8D4u;
label_56f8d4:
    // 0x56f8d4: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x56f8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_56f8d8:
    // 0x56f8d8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x56f8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x56f8dc: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x56f8dcu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x56f8e0: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x56f8e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
label_56f8e4:
    // 0x56f8e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56F8E4u;
    {
        const bool branch_taken_0x56f8e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F8E4u;
        // 0x56f8e8: 0x2a23003a  slti        $v1, $s1, 0x3A (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)58) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f8e4) {
            ctx->pc = 0x56F8F4u;
            goto label_56f8f4;
        }
    }
    ctx->pc = 0x56F8ECu;
label_56f8ec:
    // 0x56f8ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x56F8ECu;
    {
        const bool branch_taken_0x56f8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F8ECu;
        // 0x56f8f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f8ec) {
            ctx->pc = 0x56F8FCu;
            goto label_56f8fc;
        }
    }
    ctx->pc = 0x56F8F4u;
label_56f8f4:
    // 0x56f8f4: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x56f8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x56f8f8: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x56f8f8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_56f8fc:
    // 0x56f8fc: 0xc15c52c  jal         func_5714B0
    ctx->pc = 0x56F8FCu;
    SET_GPR_U32(ctx, 31, 0x56F904u);
    ctx->pc = 0x56F900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F8FCu;
    // 0x56f900: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5714B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5714B0u, 0x56F8FCu, 0x56F904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F904u;
label_56f904:
    // 0x56f904: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x56f904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56f908: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x56f908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56f90c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56f90cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56f910: 0x3e00008  jr          $ra
    ctx->pc = 0x56F910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F910u;
        // 0x56f914: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56F910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56F918u;
}

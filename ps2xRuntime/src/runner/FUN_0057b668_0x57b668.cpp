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

// Function: FUN_0057b668
// Address: 0x57b668 - 0x57b800
void FUN_0057b668_0x57b668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057b668_0x57b668");
#endif

    switch (ctx->pc) {
        case 0x57b6a8u: goto label_57b6a8;
        case 0x57b6b0u: goto label_57b6b0;
        case 0x57b6d0u: goto label_57b6d0;
        case 0x57b6d8u: goto label_57b6d8;
        case 0x57b6f8u: goto label_57b6f8;
        case 0x57b708u: goto label_57b708;
        case 0x57b718u: goto label_57b718;
        case 0x57b728u: goto label_57b728;
        case 0x57b738u: goto label_57b738;
        case 0x57b760u: goto label_57b760;
        case 0x57b780u: goto label_57b780;
        case 0x57b7a4u: goto label_57b7a4;
        case 0x57b7c4u: goto label_57b7c4;
        case 0x57b7d8u: goto label_57b7d8;
        default: break;
    }

    ctx->pc = 0x57b668u;

    // 0x57b668: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x57b668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x57b66c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x57b66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x57b670: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x57b670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x57b674: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x57b674u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b678: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x57b678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x57b67c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x57b67cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b680: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x57b680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x57b684: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x57b684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b688: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x57b688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x57b68c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x57b68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x57b690: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x57b690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x57b694: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57b694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57b698: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x57b698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x57b69c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57b69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57b6a0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x57B6A0u;
    SET_GPR_U32(ctx, 31, 0x57B6A8u);
    ctx->pc = 0x57B6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B6A0u;
    // 0x57b6a4: 0x2653086c  addiu       $s3, $s2, 0x86C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 2156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x57B6A0u, 0x57B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B6A8u;
label_57b6a8:
    // 0x57b6a8: 0xc1527e6  jal         func_549F98
    ctx->pc = 0x57B6A8u;
    SET_GPR_U32(ctx, 31, 0x57B6B0u);
    ctx->pc = 0x57B6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B6A8u;
    // 0x57b6ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549F98u, 0x57B6A8u, 0x57B6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B6B0u;
label_57b6b0:
    // 0x57b6b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57b6b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b6b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x57b6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b6b8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x57b6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x57b6bc: 0x2625000f  addiu       $a1, $s1, 0xF
    ctx->pc = 0x57b6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
    // 0x57b6c0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x57b6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x57b6c4: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x57b6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x57b6c8: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x57B6C8u;
    SET_GPR_U32(ctx, 31, 0x57B6D0u);
    ctx->pc = 0x57B6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B6C8u;
    // 0x57b6cc: 0xac50087c  sw          $s0, 0x87C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 2172), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x57B6C8u, 0x57B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B6D0u;
label_57b6d0:
    // 0x57b6d0: 0xc16242a  jal         func_5890A8
    ctx->pc = 0x57B6D0u;
    SET_GPR_U32(ctx, 31, 0x57B6D8u);
    ctx->pc = 0x5890A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5890A8u, 0x57B6D0u, 0x57B6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B6D8u;
label_57b6d8:
    // 0x57b6d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x57b6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57b6dc: 0x1443003b  bne         $v0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x57B6DCu;
    {
        const bool branch_taken_0x57b6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x57B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B6DCu;
        // 0x57b6e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b6dc) {
            ctx->pc = 0x57B7CCu;
            goto label_57b7cc;
        }
    }
    ctx->pc = 0x57B6E4u;
    // 0x57b6e4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x57b6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x57b6e8: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x57b6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x57b6ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57b6ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b6f0: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x57B6F0u;
    SET_GPR_U32(ctx, 31, 0x57B6F8u);
    ctx->pc = 0x57B6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B6F0u;
    // 0x57b6f4: 0x92850014  lbu         $a1, 0x14($s4) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x57B6F0u, 0x57B6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B6F8u;
label_57b6f8:
    // 0x57b6f8: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x57B6F8u;
    {
        const bool branch_taken_0x57b6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B6F8u;
        // 0x57b6fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b6f8) {
            ctx->pc = 0x57B7CCu;
            goto label_57b7cc;
        }
    }
    ctx->pc = 0x57B700u;
    // 0x57b700: 0xc1dda12  jal         func_776848
    ctx->pc = 0x57B700u;
    SET_GPR_U32(ctx, 31, 0x57B708u);
    ctx->pc = 0x57B704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B700u;
    // 0x57b704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776848u, 0x57B700u, 0x57B708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B708u;
label_57b708:
    // 0x57b708: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x57b708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x57b70c: 0x24520500  addiu       $s2, $v0, 0x500
    ctx->pc = 0x57b70cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    // 0x57b710: 0xc1dda0c  jal         func_776830
    ctx->pc = 0x57B710u;
    SET_GPR_U32(ctx, 31, 0x57B718u);
    ctx->pc = 0x57B714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B710u;
    // 0x57b714: 0x24560600  addiu       $s6, $v0, 0x600 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 1536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776830u, 0x57B710u, 0x57B718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B718u;
label_57b718:
    // 0x57b718: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57b718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57b71c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x57b71cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57b720: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x57B720u;
    SET_GPR_U32(ctx, 31, 0x57B728u);
    ctx->pc = 0x57B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B720u;
    // 0x57b724: 0x24550480  addiu       $s5, $v0, 0x480 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 1152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x57B720u, 0x57B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B728u;
label_57b728:
    // 0x57b728: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57b728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b72c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57b72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57b730: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x57B730u;
    SET_GPR_U32(ctx, 31, 0x57B738u);
    ctx->pc = 0x57B734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B730u;
    // 0x57b734: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x57B730u, 0x57B738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B738u;
label_57b738:
    // 0x57b738: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x57b738u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b73c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x57b73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57b740: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x57B740u;
    {
        const bool branch_taken_0x57b740 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x57B744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B740u;
        // 0x57b744: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b740) {
            ctx->pc = 0x57B768u;
            goto label_57b768;
        }
    }
    ctx->pc = 0x57B748u;
    // 0x57b748: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x57b748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b74c: 0x2625000a  addiu       $a1, $s1, 0xA
    ctx->pc = 0x57b74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
    // 0x57b750: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57b750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b754: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x57b754u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b758: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x57B758u;
    SET_GPR_U32(ctx, 31, 0x57B760u);
    ctx->pc = 0x57B75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B758u;
    // 0x57b75c: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x57B758u, 0x57B760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B760u;
label_57b760:
    // 0x57b760: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x57B760u;
    {
        const bool branch_taken_0x57b760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B760u;
        // 0x57b764: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b760) {
            ctx->pc = 0x57B784u;
            goto label_57b784;
        }
    }
    ctx->pc = 0x57B768u;
label_57b768:
    // 0x57b768: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x57b768u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b76c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x57b76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b770: 0x2625000a  addiu       $a1, $s1, 0xA
    ctx->pc = 0x57b770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
    // 0x57b774: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57b774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b778: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x57B778u;
    SET_GPR_U32(ctx, 31, 0x57B780u);
    ctx->pc = 0x57B77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B778u;
    // 0x57b77c: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x57B778u, 0x57B780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B780u;
label_57b780:
    // 0x57b780: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x57b780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_57b784:
    // 0x57b784: 0x16820009  bne         $s4, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x57B784u;
    {
        const bool branch_taken_0x57b784 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x57B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B784u;
        // 0x57b788: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b784) {
            ctx->pc = 0x57B7ACu;
            goto label_57b7ac;
        }
    }
    ctx->pc = 0x57B78Cu;
    // 0x57b78c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x57b78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b790: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x57b790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x57b794: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x57b794u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b798: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57b798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b79c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x57B79Cu;
    SET_GPR_U32(ctx, 31, 0x57B7A4u);
    ctx->pc = 0x57B7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B79Cu;
    // 0x57b7a0: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x57B79Cu, 0x57B7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B7A4u;
label_57b7a4:
    // 0x57b7a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x57B7A4u;
    {
        const bool branch_taken_0x57b7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B7A4u;
        // 0x57b7a8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b7a4) {
            ctx->pc = 0x57B7DCu;
            goto label_57b7dc;
        }
    }
    ctx->pc = 0x57B7ACu;
label_57b7ac:
    // 0x57b7ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x57b7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b7b0: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x57b7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x57b7b4: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x57b7b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b7b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57b7b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b7bc: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x57B7BCu;
    SET_GPR_U32(ctx, 31, 0x57B7C4u);
    ctx->pc = 0x57B7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B7BCu;
    // 0x57b7c0: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x57B7BCu, 0x57B7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B7C4u;
label_57b7c4:
    // 0x57b7c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x57B7C4u;
    {
        const bool branch_taken_0x57b7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B7C4u;
        // 0x57b7c8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b7c4) {
            ctx->pc = 0x57B7DCu;
            goto label_57b7dc;
        }
    }
    ctx->pc = 0x57B7CCu;
label_57b7cc:
    // 0x57b7cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57b7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b7d0: 0xc15ed76  jal         func_57B5D8
    ctx->pc = 0x57B7D0u;
    SET_GPR_U32(ctx, 31, 0x57B7D8u);
    ctx->pc = 0x57B7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B7D0u;
    // 0x57b7d4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B5D8u, 0x57B7D0u, 0x57B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B7D8u;
label_57b7d8:
    // 0x57b7d8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x57b7d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_57b7dc:
    // 0x57b7dc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x57b7dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57b7e0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x57b7e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57b7e4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x57b7e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57b7e8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x57b7e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57b7ec: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x57b7ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57b7f0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x57b7f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57b7f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57b7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57b7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x57B7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B7F8u;
        // 0x57b7fc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B800u;
}

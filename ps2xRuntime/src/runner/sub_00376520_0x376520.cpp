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

// Function: sub_00376520
// Address: 0x376520 - 0x3766a0
void sub_00376520_0x376520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376520_0x376520");
#endif

    switch (ctx->pc) {
        case 0x37654cu: goto label_37654c;
        case 0x376560u: goto label_376560;
        case 0x3765b0u: goto label_3765b0;
        case 0x3765c8u: goto label_3765c8;
        case 0x3765f0u: goto label_3765f0;
        case 0x376640u: goto label_376640;
        case 0x376658u: goto label_376658;
        case 0x376680u: goto label_376680;
        default: break;
    }

    ctx->pc = 0x376520u;

    // 0x376520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x376520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x376524: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x376524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x376528: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x376528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37652c: 0x2442cb30  addiu       $v0, $v0, -0x34D0
    ctx->pc = 0x37652cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953776));
    // 0x376530: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x376530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x376534: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x376534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37653c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37653cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376540: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x376540u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x376544: 0xc0ddede  jal         func_377B78
    ctx->pc = 0x376544u;
    SET_GPR_U32(ctx, 31, 0x37654Cu);
    ctx->pc = 0x376548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376544u;
    // 0x376548: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377B78u, 0x376544u, 0x37654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37654Cu;
label_37654c:
    // 0x37654c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37654cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x376550: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x376550u;
    {
        const bool branch_taken_0x376550 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x376554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376550u;
        // 0x376554: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376550) {
            ctx->pc = 0x376564u;
            goto label_376564;
        }
    }
    ctx->pc = 0x376558u;
    // 0x376558: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x376558u;
    SET_GPR_U32(ctx, 31, 0x376560u);
    ctx->pc = 0x37655Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376558u;
    // 0x37655c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x376558u, 0x376560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376560u;
label_376560:
    // 0x376560: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x376560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_376564:
    // 0x376564: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x376564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37656c: 0x3e00008  jr          $ra
    ctx->pc = 0x37656Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37656Cu;
        // 0x376570: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37656Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376574u;
    // 0x376574: 0x0  nop
    ctx->pc = 0x376574u;
    // NOP
    // 0x376578: 0x3e00008  jr          $ra
    ctx->pc = 0x376578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376578u;
        // 0x37657c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376580u;
    // 0x376580: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x376580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x376584: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x376584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x376588: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x376588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x37658c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x37658cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x376590: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x376590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x376594: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x376594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376598: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x376598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x37659c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37659cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3765a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3765a4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3765a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765a8: 0xc0fb04e  jal         func_3EC138
    ctx->pc = 0x3765A8u;
    SET_GPR_U32(ctx, 31, 0x3765B0u);
    ctx->pc = 0x3765ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3765A8u;
    // 0x3765ac: 0x261006e0  addiu       $s0, $s0, 0x6E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EC138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC138u, 0x3765A8u, 0x3765B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3765B0u;
label_3765b0:
    // 0x3765b0: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x3765b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3765b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3765b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3765b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765bc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3765bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3765c0: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3765C0u;
    SET_GPR_U32(ctx, 31, 0x3765C8u);
    ctx->pc = 0x3765C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3765C0u;
    // 0x3765c4: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3765C0u, 0x3765C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3765C8u;
label_3765c8:
    // 0x3765c8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3765c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3765cc: 0x3c057e64  lui         $a1, 0x7E64
    ctx->pc = 0x3765ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32356 << 16));
    // 0x3765d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3765d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765d4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3765d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765d8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3765d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3765dc: 0x34a5746d  ori         $a1, $a1, 0x746D
    ctx->pc = 0x3765dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29805);
    // 0x3765e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3765e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765e4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3765e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x3765e8: 0xc0d65fa  jal         func_3597E8
    ctx->pc = 0x3765E8u;
    SET_GPR_U32(ctx, 31, 0x3765F0u);
    ctx->pc = 0x3765ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3765E8u;
    // 0x3765ec: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3597E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3597E8u, 0x3765E8u, 0x3765F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3765F0u;
label_3765f0:
    // 0x3765f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3765f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3765f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3765f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3765f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3765f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3765fc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3765fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x376600: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x376600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376604: 0x3e00008  jr          $ra
    ctx->pc = 0x376604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376604u;
        // 0x376608: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37660Cu;
    // 0x37660c: 0x0  nop
    ctx->pc = 0x37660cu;
    // NOP
    // 0x376610: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x376610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x376614: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x376614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x376618: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x376618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x37661c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x37661cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x376620: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x376620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x376624: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x376624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376628: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x376628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x37662c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37662cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376630: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x376630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x376634: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x376634u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376638: 0xc0fb04e  jal         func_3EC138
    ctx->pc = 0x376638u;
    SET_GPR_U32(ctx, 31, 0x376640u);
    ctx->pc = 0x37663Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376638u;
    // 0x37663c: 0x261006e0  addiu       $s0, $s0, 0x6E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EC138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC138u, 0x376638u, 0x376640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376640u;
label_376640:
    // 0x376640: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x376640u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x376644: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x376644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376648: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x376648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37664c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x37664cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x376650: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x376650u;
    SET_GPR_U32(ctx, 31, 0x376658u);
    ctx->pc = 0x376654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376650u;
    // 0x376654: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x376650u, 0x376658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376658u;
label_376658:
    // 0x376658: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x376658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x37665c: 0x3c057e64  lui         $a1, 0x7E64
    ctx->pc = 0x37665cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32356 << 16));
    // 0x376660: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x376660u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376664: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x376664u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376668: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x376668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x37666c: 0x34a56174  ori         $a1, $a1, 0x6174
    ctx->pc = 0x37666cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24948);
    // 0x376670: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x376670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376674: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x376674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x376678: 0xc0d65fa  jal         func_3597E8
    ctx->pc = 0x376678u;
    SET_GPR_U32(ctx, 31, 0x376680u);
    ctx->pc = 0x37667Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376678u;
    // 0x37667c: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3597E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3597E8u, 0x376678u, 0x376680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376680u;
label_376680:
    // 0x376680: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x376680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x376684: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x376684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x376688: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x376688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37668c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37668cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x376690: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x376690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376694: 0x3e00008  jr          $ra
    ctx->pc = 0x376694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376694u;
        // 0x376698: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37669Cu;
    // 0x37669c: 0x0  nop
    ctx->pc = 0x37669cu;
    // NOP
}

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

// Function: sub_0060A638
// Address: 0x60a638 - 0x60a818
void sub_0060A638_0x60a638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060A638_0x60a638");
#endif

    switch (ctx->pc) {
        case 0x60a684u: goto label_60a684;
        case 0x60a6b0u: goto label_60a6b0;
        case 0x60a6ccu: goto label_60a6cc;
        case 0x60a700u: goto label_60a700;
        case 0x60a720u: goto label_60a720;
        case 0x60a750u: goto label_60a750;
        case 0x60a7c0u: goto label_60a7c0;
        case 0x60a7e0u: goto label_60a7e0;
        default: break;
    }

    ctx->pc = 0x60a638u;

    // 0x60a638: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x60a638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x60a63c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x60a63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x60a640: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x60a640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x60a644: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x60a644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a648: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x60a648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x60a64c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x60a64cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a650: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x60a650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a654: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x60a654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x60a658: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x60a658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x60a65c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60a65cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a660: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x60a660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x60a664: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x60a664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x60a668: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x60a668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x60a66c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x60a66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x60a670: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x60a670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x60a674: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x60a674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x60a678: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x60a678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x60a67c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x60A67Cu;
    SET_GPR_U32(ctx, 31, 0x60A684u);
    ctx->pc = 0x60A680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A67Cu;
    // 0x60a680: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x60A67Cu, 0x60A684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A684u;
label_60a684:
    // 0x60a684: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x60a684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60a688: 0x24030158  addiu       $v1, $zero, 0x158
    ctx->pc = 0x60a688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
    // 0x60a68c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x60a68cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x60a690: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60a690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a694: 0x839018  mult        $s2, $a0, $v1
    ctx->pc = 0x60a694u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x60a698: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x60a698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x60a69c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x60a69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x60a6a0: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x60a6a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x60a6a4: 0x2b28021  addu        $s0, $s5, $s2
    ctx->pc = 0x60a6a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x60a6a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x60A6A8u;
    SET_GPR_U32(ctx, 31, 0x60A6B0u);
    ctx->pc = 0x60A6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A6A8u;
    // 0x60a6ac: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x60A6A8u, 0x60A6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A6B0u;
label_60a6b0:
    // 0x60a6b0: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x60a6b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x60a6b4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x60a6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x60a6b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x60a6b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a6bc: 0x24a50518  addiu       $a1, $a1, 0x518
    ctx->pc = 0x60a6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1304));
    // 0x60a6c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60a6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a6c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x60A6C4u;
    SET_GPR_U32(ctx, 31, 0x60A6CCu);
    ctx->pc = 0x60A6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A6C4u;
    // 0x60a6c8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x60A6C4u, 0x60A6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A6CCu;
label_60a6cc:
    // 0x60a6cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60a6ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a6d0: 0x16200020  bnez        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x60A6D0u;
    {
        const bool branch_taken_0x60a6d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x60A6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A6D0u;
        // 0x60a6d4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a6d0) {
            ctx->pc = 0x60A754u;
            goto label_60a754;
        }
    }
    ctx->pc = 0x60A6D8u;
    // 0x60a6d8: 0x2645000c  addiu       $a1, $s2, 0xC
    ctx->pc = 0x60a6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x60a6dc: 0x2642000f  addiu       $v0, $s2, 0xF
    ctx->pc = 0x60a6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 15));
    // 0x60a6e0: 0x2643000e  addiu       $v1, $s2, 0xE
    ctx->pc = 0x60a6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 14));
    // 0x60a6e4: 0x2644000d  addiu       $a0, $s2, 0xD
    ctx->pc = 0x60a6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 13));
    // 0x60a6e8: 0x2a2a021  addu        $s4, $s5, $v0
    ctx->pc = 0x60a6e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x60a6ec: 0x2a39821  addu        $s3, $s5, $v1
    ctx->pc = 0x60a6ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x60a6f0: 0x2a49021  addu        $s2, $s5, $a0
    ctx->pc = 0x60a6f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x60a6f4: 0x2a58021  addu        $s0, $s5, $a1
    ctx->pc = 0x60a6f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x60a6f8: 0x3c1e008c  lui         $fp, 0x8C
    ctx->pc = 0x60a6f8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)140 << 16));
    // 0x60a6fc: 0x241700ff  addiu       $s7, $zero, 0xFF
    ctx->pc = 0x60a6fcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_60a700:
    // 0x60a700: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60a700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a704: 0x27c50570  addiu       $a1, $fp, 0x570
    ctx->pc = 0x60a704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 1392));
    // 0x60a708: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x60a708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a70c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x60a70cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a710: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x60a710u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a714: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x60a714u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a718: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x60A718u;
    SET_GPR_U32(ctx, 31, 0x60A720u);
    ctx->pc = 0x60A71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A718u;
    // 0x60a71c: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x60A718u, 0x60A720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A720u;
label_60a720:
    // 0x60a720: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60a720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a724: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x60A724u;
    {
        const bool branch_taken_0x60a724 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x60A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A724u;
        // 0x60a728: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a724) {
            ctx->pc = 0x60A750u;
            goto label_60a750;
        }
    }
    ctx->pc = 0x60A72Cu;
    // 0x60a72c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x60a72cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60a730: 0x10570025  beq         $v0, $s7, . + 4 + (0x25 << 2)
    ctx->pc = 0x60A730u;
    {
        const bool branch_taken_0x60a730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x60A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A730u;
        // 0x60a734: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a730) {
            ctx->pc = 0x60A7C8u;
            goto label_60a7c8;
        }
    }
    ctx->pc = 0x60A738u;
    // 0x60a738: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x60a738u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x60a73c: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x60a73cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x60a740: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x60a740u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x60a744: 0x2ec2000a  sltiu       $v0, $s6, 0xA
    ctx->pc = 0x60a744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x60a748: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x60A748u;
    {
        const bool branch_taken_0x60a748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60A74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A748u;
        // 0x60a74c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a748) {
            ctx->pc = 0x60A700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60a700;
        }
    }
    ctx->pc = 0x60A750u;
label_60a750:
    // 0x60a750: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x60a750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_60a754:
    // 0x60a754: 0x24020158  addiu       $v0, $zero, 0x158
    ctx->pc = 0x60a754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
    // 0x60a758: 0x26c4ffff  addiu       $a0, $s6, -0x1
    ctx->pc = 0x60a758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x60a75c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60a75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a760: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x60a760u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x60a764: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x60a764u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x60a768: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x60a768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x60a76c: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x60a76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x60a770: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x60a770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x60a774: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x60a774u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60a778: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x60a778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x60a77c: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x60A77Cu;
    {
        const bool branch_taken_0x60a77c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x60A780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A77Cu;
        // 0x60a780: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a77c) {
            ctx->pc = 0x60A7A0u;
            goto label_60a7a0;
        }
    }
    ctx->pc = 0x60A784u;
    // 0x60a784: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x60a784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x60a788: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60A788u;
    {
        const bool branch_taken_0x60a788 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x60A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A788u;
        // 0x60a78c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a788) {
            ctx->pc = 0x60A7A0u;
            goto label_60a7a0;
        }
    }
    ctx->pc = 0x60A790u;
    // 0x60a790: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60A790u;
    {
        const bool branch_taken_0x60a790 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x60A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A790u;
        // 0x60a794: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a790) {
            ctx->pc = 0x60A7A0u;
            goto label_60a7a0;
        }
    }
    ctx->pc = 0x60A798u;
    // 0x60a798: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60A798u;
    {
        const bool branch_taken_0x60a798 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x60A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A798u;
        // 0x60a79c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a798) {
            ctx->pc = 0x60A7A8u;
            goto label_60a7a8;
        }
    }
    ctx->pc = 0x60A7A0u;
label_60a7a0:
    // 0x60a7a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x60a7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60a7a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60a7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_60a7a8:
    // 0x60a7a8: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x60A7A8u;
    {
        const bool branch_taken_0x60a7a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x60A7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A7A8u;
        // 0x60a7ac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a7a8) {
            ctx->pc = 0x60A7D0u;
            goto label_60a7d0;
        }
    }
    ctx->pc = 0x60A7B0u;
    // 0x60a7b0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x60A7B0u;
    {
        const bool branch_taken_0x60a7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60A7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A7B0u;
        // 0x60a7b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a7b0) {
            ctx->pc = 0x60A7E0u;
            goto label_60a7e0;
        }
    }
    ctx->pc = 0x60A7B8u;
    // 0x60a7b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x60A7B8u;
    SET_GPR_U32(ctx, 31, 0x60A7C0u);
    ctx->pc = 0x60A7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A7B8u;
    // 0x60a7bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x60A7B8u, 0x60A7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A7C0u;
label_60a7c0:
    // 0x60a7c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x60A7C0u;
    {
        const bool branch_taken_0x60a7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60A7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A7C0u;
        // 0x60a7c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a7c0) {
            ctx->pc = 0x60A7E0u;
            goto label_60a7e0;
        }
    }
    ctx->pc = 0x60A7C8u;
label_60a7c8:
    // 0x60a7c8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x60A7C8u;
    {
        const bool branch_taken_0x60a7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A7C8u;
        // 0x60a7cc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a7c8) {
            ctx->pc = 0x60A750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60a750;
        }
    }
    ctx->pc = 0x60A7D0u;
label_60a7d0:
    // 0x60a7d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60A7D0u;
    {
        const bool branch_taken_0x60a7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A7D0u;
        // 0x60a7d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a7d0) {
            ctx->pc = 0x60A7E4u;
            goto label_60a7e4;
        }
    }
    ctx->pc = 0x60A7D8u;
    // 0x60a7d8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x60A7D8u;
    SET_GPR_U32(ctx, 31, 0x60A7E0u);
    ctx->pc = 0x60A7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A7D8u;
    // 0x60a7dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x60A7D8u, 0x60A7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A7E0u;
label_60a7e0:
    // 0x60a7e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x60a7e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_60a7e4:
    // 0x60a7e4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x60a7e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x60a7e8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x60a7e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x60a7ec: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x60a7ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60a7f0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x60a7f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60a7f4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x60a7f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60a7f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x60a7f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60a7fc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x60a7fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60a800: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x60a800u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60a804: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x60a804u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60a808: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x60a808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60a80c: 0x3e00008  jr          $ra
    ctx->pc = 0x60A80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60A810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A80Cu;
        // 0x60a810: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60A80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60A814u;
    // 0x60a814: 0x0  nop
    ctx->pc = 0x60a814u;
    // NOP
}

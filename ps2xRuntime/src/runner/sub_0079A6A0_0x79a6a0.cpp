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

// Function: sub_0079A6A0
// Address: 0x79a6a0 - 0x79a7a8
void sub_0079A6A0_0x79a6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079A6A0_0x79a6a0");
#endif

    switch (ctx->pc) {
        case 0x79a6a0u: goto label_79a6a0;
        case 0x79a6a4u: goto label_79a6a4;
        case 0x79a6a8u: goto label_79a6a8;
        case 0x79a6acu: goto label_79a6ac;
        case 0x79a6b0u: goto label_79a6b0;
        case 0x79a6b4u: goto label_79a6b4;
        case 0x79a6b8u: goto label_79a6b8;
        case 0x79a6bcu: goto label_79a6bc;
        case 0x79a6c0u: goto label_79a6c0;
        case 0x79a6c4u: goto label_79a6c4;
        case 0x79a6c8u: goto label_79a6c8;
        case 0x79a6ccu: goto label_79a6cc;
        case 0x79a6d0u: goto label_79a6d0;
        case 0x79a6d4u: goto label_79a6d4;
        case 0x79a6d8u: goto label_79a6d8;
        case 0x79a6dcu: goto label_79a6dc;
        case 0x79a6e0u: goto label_79a6e0;
        case 0x79a6e4u: goto label_79a6e4;
        case 0x79a6e8u: goto label_79a6e8;
        case 0x79a6ecu: goto label_79a6ec;
        case 0x79a6f0u: goto label_79a6f0;
        case 0x79a6f4u: goto label_79a6f4;
        case 0x79a6f8u: goto label_79a6f8;
        case 0x79a6fcu: goto label_79a6fc;
        case 0x79a700u: goto label_79a700;
        case 0x79a704u: goto label_79a704;
        case 0x79a708u: goto label_79a708;
        case 0x79a70cu: goto label_79a70c;
        case 0x79a710u: goto label_79a710;
        case 0x79a714u: goto label_79a714;
        case 0x79a718u: goto label_79a718;
        case 0x79a71cu: goto label_79a71c;
        case 0x79a720u: goto label_79a720;
        case 0x79a724u: goto label_79a724;
        case 0x79a728u: goto label_79a728;
        case 0x79a72cu: goto label_79a72c;
        case 0x79a730u: goto label_79a730;
        case 0x79a734u: goto label_79a734;
        case 0x79a738u: goto label_79a738;
        case 0x79a73cu: goto label_79a73c;
        case 0x79a740u: goto label_79a740;
        case 0x79a744u: goto label_79a744;
        case 0x79a748u: goto label_79a748;
        case 0x79a74cu: goto label_79a74c;
        case 0x79a750u: goto label_79a750;
        case 0x79a754u: goto label_79a754;
        case 0x79a758u: goto label_79a758;
        case 0x79a75cu: goto label_79a75c;
        case 0x79a760u: goto label_79a760;
        case 0x79a764u: goto label_79a764;
        case 0x79a768u: goto label_79a768;
        case 0x79a76cu: goto label_79a76c;
        case 0x79a770u: goto label_79a770;
        case 0x79a774u: goto label_79a774;
        case 0x79a778u: goto label_79a778;
        case 0x79a77cu: goto label_79a77c;
        case 0x79a780u: goto label_79a780;
        case 0x79a784u: goto label_79a784;
        case 0x79a788u: goto label_79a788;
        case 0x79a78cu: goto label_79a78c;
        case 0x79a790u: goto label_79a790;
        case 0x79a794u: goto label_79a794;
        case 0x79a798u: goto label_79a798;
        case 0x79a79cu: goto label_79a79c;
        case 0x79a7a0u: goto label_79a7a0;
        case 0x79a7a4u: goto label_79a7a4;
        default: break;
    }

    ctx->pc = 0x79a6a0u;

label_79a6a0:
    // 0x79a6a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x79a6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_79a6a4:
    // 0x79a6a4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x79a6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_79a6a8:
    // 0x79a6a8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x79a6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_79a6ac:
    // 0x79a6ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x79a6acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79a6b0:
    // 0x79a6b0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x79a6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_79a6b4:
    // 0x79a6b4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x79a6b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79a6b8:
    // 0x79a6b8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x79a6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_79a6bc:
    // 0x79a6bc: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x79a6bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79a6c0:
    // 0x79a6c0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x79a6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_79a6c4:
    // 0x79a6c4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x79a6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_79a6c8:
    // 0x79a6c8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x79a6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_79a6cc:
    // 0x79a6cc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x79a6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_79a6d0:
    // 0x79a6d0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x79a6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_79a6d4:
    // 0x79a6d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x79a6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_79a6d8:
    // 0x79a6d8: 0x82420017  lb          $v0, 0x17($s2)
    ctx->pc = 0x79a6d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 23)));
label_79a6dc:
    // 0x79a6dc: 0x18400025  blez        $v0, . + 4 + (0x25 << 2)
label_79a6e0:
    if (ctx->pc == 0x79A6E0u) {
        ctx->pc = 0x79A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A6DCu;
        // 0x79a6e0: 0x92430017  lbu         $v1, 0x17($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 23)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79A6E4u;
        goto label_79a6e4;
    }
    ctx->pc = 0x79A6DCu;
    {
        const bool branch_taken_0x79a6dc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x79A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A6DCu;
        // 0x79a6e0: 0x92430017  lbu         $v1, 0x17($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a6dc) {
            ctx->pc = 0x79A774u;
            goto label_79a774;
        }
    }
    ctx->pc = 0x79A6E4u;
label_79a6e4:
    // 0x79a6e4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79a6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_79a6e8:
    // 0x79a6e8: 0x26550034  addiu       $s5, $s2, 0x34
    ctx->pc = 0x79a6e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
label_79a6ec:
    // 0x79a6ec: 0x245e01f8  addiu       $fp, $v0, 0x1F8
    ctx->pc = 0x79a6ecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
label_79a6f0:
    // 0x79a6f0: 0x26540044  addiu       $s4, $s2, 0x44
    ctx->pc = 0x79a6f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
label_79a6f4:
    // 0x79a6f4: 0x0  nop
    ctx->pc = 0x79a6f4u;
    // NOP
label_79a6f8:
    // 0x79a6f8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x79a6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_79a6fc:
    // 0x79a6fc: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x79a6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_79a700:
    // 0x79a700: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x79a700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_79a704:
    // 0x79a704: 0xa2430017  sb          $v1, 0x17($s2)
    ctx->pc = 0x79a704u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 23), (uint8_t)GPR_U32(ctx, 3));
label_79a708:
    // 0x79a708: 0x21583  sra         $v0, $v0, 22
    ctx->pc = 0x79a708u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 22));
label_79a70c:
    // 0x79a70c: 0xafb7000c  sw          $s7, 0xC($sp)
    ctx->pc = 0x79a70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 23));
label_79a710:
    // 0x79a710: 0x2822021  addu        $a0, $s4, $v0
    ctx->pc = 0x79a710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_79a714:
    // 0x79a714: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x79a714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79a718:
    // 0x79a718: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x79a718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_79a71c:
    // 0x79a71c: 0x83c3016e  lb          $v1, 0x16E($fp)
    ctx->pc = 0x79a71cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 366)));
label_79a720:
    // 0x79a720: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x79a720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_79a724:
    // 0x79a724: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79a724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79a728:
    // 0x79a728: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x79a728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_79a72c:
    // 0x79a72c: 0x1860000e  blez        $v1, . + 4 + (0xE << 2)
label_79a730:
    if (ctx->pc == 0x79A730u) {
        ctx->pc = 0x79A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A72Cu;
        // 0x79a730: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79A734u;
        goto label_79a734;
    }
    ctx->pc = 0x79A72Cu;
    {
        const bool branch_taken_0x79a72c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x79A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A72Cu;
        // 0x79a730: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a72c) {
            ctx->pc = 0x79A768u;
            goto label_79a768;
        }
    }
    ctx->pc = 0x79A734u;
label_79a734:
    // 0x79a734: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79a734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_79a738:
    // 0x79a738: 0x245301f8  addiu       $s3, $v0, 0x1F8
    ctx->pc = 0x79a738u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
label_79a73c:
    // 0x79a73c: 0x267101a4  addiu       $s1, $s3, 0x1A4
    ctx->pc = 0x79a73cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 420));
label_79a740:
    // 0x79a740: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x79a740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_79a744:
    // 0x79a744: 0x0  nop
    ctx->pc = 0x79a744u;
    // NOP
label_79a748:
    // 0x79a748: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x79a748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_79a74c:
    // 0x79a74c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x79a74cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_79a750:
    // 0x79a750: 0x60f809  jalr        $v1
label_79a754:
    if (ctx->pc == 0x79A754u) {
        ctx->pc = 0x79A754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A750u;
        // 0x79a754: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79A758u;
        goto label_79a758;
    }
    ctx->pc = 0x79A750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x79A758u);
        ctx->pc = 0x79A754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A750u;
        // 0x79a754: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A750u, 0x79A758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79A758u;
label_79a758:
    // 0x79a758: 0x8262016e  lb          $v0, 0x16E($s3)
    ctx->pc = 0x79a758u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 366)));
label_79a75c:
    // 0x79a75c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x79a75cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_79a760:
    // 0x79a760: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_79a764:
    if (ctx->pc == 0x79A764u) {
        ctx->pc = 0x79A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A760u;
        // 0x79a764: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79A768u;
        goto label_79a768;
    }
    ctx->pc = 0x79A760u;
    {
        const bool branch_taken_0x79a760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a760) {
            ctx->pc = 0x79A764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A760u;
            // 0x79a764: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a748;
        }
    }
    ctx->pc = 0x79A768u;
label_79a768:
    // 0x79a768: 0x82420017  lb          $v0, 0x17($s2)
    ctx->pc = 0x79a768u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 23)));
label_79a76c:
    // 0x79a76c: 0x1c40ffe2  bgtz        $v0, . + 4 + (-0x1E << 2)
label_79a770:
    if (ctx->pc == 0x79A770u) {
        ctx->pc = 0x79A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A76Cu;
        // 0x79a770: 0x92430017  lbu         $v1, 0x17($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 23)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79A774u;
        goto label_79a774;
    }
    ctx->pc = 0x79A76Cu;
    {
        const bool branch_taken_0x79a76c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x79A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A76Cu;
        // 0x79a770: 0x92430017  lbu         $v1, 0x17($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a76c) {
            ctx->pc = 0x79A6F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a6f8;
        }
    }
    ctx->pc = 0x79A774u;
label_79a774:
    // 0x79a774: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x79a774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_79a778:
    // 0x79a778: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x79a778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_79a77c:
    // 0x79a77c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x79a77cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_79a780:
    // 0x79a780: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x79a780u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_79a784:
    // 0x79a784: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x79a784u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_79a788:
    // 0x79a788: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x79a788u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_79a78c:
    // 0x79a78c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x79a78cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_79a790:
    // 0x79a790: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x79a790u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79a794:
    // 0x79a794: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x79a794u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79a798:
    // 0x79a798: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x79a798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_79a79c:
    // 0x79a79c: 0x3e00008  jr          $ra
label_79a7a0:
    if (ctx->pc == 0x79A7A0u) {
        ctx->pc = 0x79A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A79Cu;
        // 0x79a7a0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79A7A4u;
        goto label_79a7a4;
    }
    ctx->pc = 0x79A79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A79Cu;
        // 0x79a7a0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79A7A4u;
label_79a7a4:
    // 0x79a7a4: 0x0  nop
    ctx->pc = 0x79a7a4u;
    // NOP
}

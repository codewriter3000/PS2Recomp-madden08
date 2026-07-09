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

// Function: sub_008477C0
// Address: 0x8477c0 - 0x847958
void sub_008477C0_0x8477c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008477C0_0x8477c0");
#endif

    switch (ctx->pc) {
        case 0x84782cu: goto label_84782c;
        case 0x847838u: goto label_847838;
        case 0x847840u: goto label_847840;
        case 0x847860u: goto label_847860;
        case 0x847878u: goto label_847878;
        case 0x847880u: goto label_847880;
        case 0x847888u: goto label_847888;
        case 0x84789cu: goto label_84789c;
        case 0x8478a8u: goto label_8478a8;
        case 0x8478bcu: goto label_8478bc;
        case 0x8478c4u: goto label_8478c4;
        case 0x8478dcu: goto label_8478dc;
        case 0x8478f4u: goto label_8478f4;
        case 0x847948u: goto label_847948;
        default: break;
    }

    ctx->pc = 0x8477c0u;

    // 0x8477c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x8477c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x8477c4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x8477c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x8477c8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8477c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8477cc: 0x2442fc80  addiu       $v0, $v0, -0x380
    ctx->pc = 0x8477ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966400));
    // 0x8477d0: 0x3c130098  lui         $s3, 0x98
    ctx->pc = 0x8477d0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)152 << 16));
    // 0x8477d4: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x8477d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x8477d8: 0x2663fd00  addiu       $v1, $s3, -0x300
    ctx->pc = 0x8477d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966528));
    // 0x8477dc: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x8477dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x8477e0: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x8477e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x8477e4: 0x3c050007  lui         $a1, 0x7
    ctx->pc = 0x8477e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)7 << 16));
    // 0x8477e8: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x8477e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x8477ec: 0x34a5a120  ori         $a1, $a1, 0xA120
    ctx->pc = 0x8477ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)41248);
    // 0x8477f0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8477f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8477f4: 0x3c1e0084  lui         $fp, 0x84
    ctx->pc = 0x8477f4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)132 << 16));
    // 0x8477f8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8477f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8477fc: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x8477fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x847800: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x847800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x847804: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x847804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847808: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x847808u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x97FD0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97FD0Cu, _value); } while (0);
    // 0x84780c: 0x2411003b  addiu       $s1, $zero, 0x3B
    ctx->pc = 0x84780cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x847810: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x847810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x847814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x847814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847818: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x847818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x84781c: 0x3c170090  lui         $s7, 0x90
    ctx->pc = 0x84781cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)144 << 16));
    // 0x847820: 0xac400064  sw          $zero, 0x64($v0)
    ctx->pc = 0x847820u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x97FCE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97FCE4u, _value); } while (0);
    // 0x847824: 0xc2097ce  jal         func_825F38
    ctx->pc = 0x847824u;
    SET_GPR_U32(ctx, 31, 0x84782Cu);
    ctx->pc = 0x847828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847824u;
    // 0x847828: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825F38u, 0x847824u, 0x84782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84782Cu;
label_84782c:
    // 0x84782c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x84782Cu;
    {
        const bool branch_taken_0x84782c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84782Cu;
        // 0x847830: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84782c) {
            ctx->pc = 0x847840u;
            goto label_847840;
        }
    }
    ctx->pc = 0x847834u;
    // 0x847834: 0x0  nop
    ctx->pc = 0x847834u;
    // NOP
label_847838:
    // 0x847838: 0xc20815a  jal         func_820568
    ctx->pc = 0x847838u;
    SET_GPR_U32(ctx, 31, 0x847840u);
    ctx->pc = 0x84783Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847838u;
    // 0x84783c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820568u, 0x847838u, 0x847840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847840u;
label_847840:
    // 0x847840: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x847840u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x847844: 0x2665fd00  addiu       $a1, $s3, -0x300
    ctx->pc = 0x847844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966528));
    // 0x847848: 0x34840017  ori         $a0, $a0, 0x17
    ctx->pc = 0x847848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
    // 0x84784c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x84784cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x847850: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x847850u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847854: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x847854u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847858: 0xc2084ec  jal         func_8213B0
    ctx->pc = 0x847858u;
    SET_GPR_U32(ctx, 31, 0x847860u);
    ctx->pc = 0x84785Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847858u;
    // 0x84785c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x847858u, 0x847860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847860u;
label_847860:
    // 0x847860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x847860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847864: 0x1200fff4  beqz        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x847864u;
    {
        const bool branch_taken_0x847864 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x847864) {
            ctx->pc = 0x847838u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_847838;
        }
    }
    ctx->pc = 0x84786Cu;
    // 0x84786c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x84786Cu;
    {
        const bool branch_taken_0x84786c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x84786c) {
            ctx->pc = 0x847880u;
            goto label_847880;
        }
    }
    ctx->pc = 0x847874u;
    // 0x847874: 0x0  nop
    ctx->pc = 0x847874u;
    // NOP
label_847878:
    // 0x847878: 0xc20815a  jal         func_820568
    ctx->pc = 0x847878u;
    SET_GPR_U32(ctx, 31, 0x847880u);
    ctx->pc = 0x84787Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847878u;
    // 0x84787c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820568u, 0x847878u, 0x847880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847880u;
label_847880:
    // 0x847880: 0xc207ed0  jal         func_81FB40
    ctx->pc = 0x847880u;
    SET_GPR_U32(ctx, 31, 0x847888u);
    ctx->pc = 0x847884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847880u;
    // 0x847884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB40u, 0x847880u, 0x847888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847888u;
label_847888:
    // 0x847888: 0x441fffb  bgez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x847888u;
    {
        const bool branch_taken_0x847888 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x84788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847888u;
        // 0x84788c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847888) {
            ctx->pc = 0x847878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_847878;
        }
    }
    ctx->pc = 0x847890u;
    // 0x847890: 0x8e460060  lw          $a2, 0x60($s2)
    ctx->pc = 0x847890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x847894: 0xc20981a  jal         func_826068
    ctx->pc = 0x847894u;
    SET_GPR_U32(ctx, 31, 0x84789Cu);
    ctx->pc = 0x847898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847894u;
    // 0x847898: 0x27c57938  addiu       $a1, $fp, 0x7938 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 31032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826068u, 0x847894u, 0x84789Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84789Cu;
label_84789c:
    // 0x84789c: 0x8e440060  lw          $a0, 0x60($s2)
    ctx->pc = 0x84789cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x8478a0: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x8478A0u;
    SET_GPR_U32(ctx, 31, 0x8478A8u);
    ctx->pc = 0x8478A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8478A0u;
    // 0x8478a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x8478A0u, 0x8478A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8478A8u;
label_8478a8:
    // 0x8478a8: 0x8e420064  lw          $v0, 0x64($s2)
    ctx->pc = 0x8478a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x8478ac: 0x14560007  bne         $v0, $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x8478ACu;
    {
        const bool branch_taken_0x8478ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x8478ac) {
            ctx->pc = 0x8478CCu;
            goto label_8478cc;
        }
    }
    ctx->pc = 0x8478B4u;
    // 0x8478b4: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x8478B4u;
    SET_GPR_U32(ctx, 31, 0x8478BCu);
    ctx->pc = 0x8478B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8478B4u;
    // 0x8478b8: 0x26e451b8  addiu       $a0, $s7, 0x51B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 20920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x8478B4u, 0x8478BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8478BCu;
label_8478bc:
    // 0x8478bc: 0xc2098a2  jal         func_826288
    ctx->pc = 0x8478BCu;
    SET_GPR_U32(ctx, 31, 0x8478C4u);
    ctx->pc = 0x8478C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8478BCu;
    // 0x8478c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826288u, 0x8478BCu, 0x8478C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8478C4u;
label_8478c4:
    // 0x8478c4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8478C4u;
    {
        const bool branch_taken_0x8478c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8478C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8478C4u;
        // 0x8478c8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8478c4) {
            ctx->pc = 0x8478F8u;
            goto label_8478f8;
        }
    }
    ctx->pc = 0x8478CCu;
label_8478cc:
    // 0x8478cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8478CCu;
    {
        const bool branch_taken_0x8478cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8478D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8478CCu;
        // 0x8478d0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8478cc) {
            ctx->pc = 0x8478E4u;
            goto label_8478e4;
        }
    }
    ctx->pc = 0x8478D4u;
    // 0x8478d4: 0xc2098a2  jal         func_826288
    ctx->pc = 0x8478D4u;
    SET_GPR_U32(ctx, 31, 0x8478DCu);
    ctx->pc = 0x8478D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8478D4u;
    // 0x8478d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826288u, 0x8478D4u, 0x8478DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8478DCu;
label_8478dc:
    // 0x8478dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8478DCu;
    {
        const bool branch_taken_0x8478dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8478E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8478DCu;
        // 0x8478e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8478dc) {
            ctx->pc = 0x8478F8u;
            goto label_8478f8;
        }
    }
    ctx->pc = 0x8478E4u;
label_8478e4:
    // 0x8478e4: 0x1635ffd6  bne         $s1, $s5, . + 4 + (-0x2A << 2)
    ctx->pc = 0x8478E4u;
    {
        const bool branch_taken_0x8478e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x8478E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8478E4u;
        // 0x8478e8: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8478e4) {
            ctx->pc = 0x847840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_847840;
        }
    }
    ctx->pc = 0x8478ECu;
    // 0x8478ec: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x8478ECu;
    SET_GPR_U32(ctx, 31, 0x8478F4u);
    ctx->pc = 0x8478F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8478ECu;
    // 0x8478f0: 0x248451f0  addiu       $a0, $a0, 0x51F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x8478ECu, 0x8478F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8478F4u;
label_8478f4:
    // 0x8478f4: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x8478f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
label_8478f8:
    // 0x8478f8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x8478f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8478fc: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x8478fcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x847900: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x847900u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x847904: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x847904u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x847908: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x847908u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x84790c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x84790cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x847910: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x847910u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x847914: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x847914u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x847918: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x847918u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x84791c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x84791cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x847920: 0x3e00008  jr          $ra
    ctx->pc = 0x847920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x847924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847920u;
        // 0x847924: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x847920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x847928u;
    // 0x847928: 0x8208950  j           func_822540
    ctx->pc = 0x847928u;
    ctx->pc = 0x822540u;
    FUN_00822540_0x822540(rdram, ctx, runtime); return;
    ctx->pc = 0x847930u;
    // 0x847930: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x847930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x847934: 0x0  nop
    ctx->pc = 0x847934u;
    // NOP
    // 0x847938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x847938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x84793c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x84793cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x847940: 0xc207df4  jal         func_81F7D0
    ctx->pc = 0x847940u;
    SET_GPR_U32(ctx, 31, 0x847948u);
    ctx->pc = 0x847944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847940u;
    // 0x847944: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x847940u, 0x847948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847948u;
label_847948:
    // 0x847948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x847948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x84794c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x84794cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847950: 0x3e00008  jr          $ra
    ctx->pc = 0x847950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x847954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847950u;
        // 0x847954: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x847950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x847958u;
}

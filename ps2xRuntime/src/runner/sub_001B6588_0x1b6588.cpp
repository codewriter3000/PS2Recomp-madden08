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

// Function: sub_001B6588
// Address: 0x1b6588 - 0x1b6840
void sub_001B6588_0x1b6588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6588_0x1b6588");
#endif

    switch (ctx->pc) {
        case 0x1b65c0u: goto label_1b65c0;
        case 0x1b65c8u: goto label_1b65c8;
        case 0x1b65d0u: goto label_1b65d0;
        case 0x1b6610u: goto label_1b6610;
        case 0x1b6660u: goto label_1b6660;
        case 0x1b6678u: goto label_1b6678;
        case 0x1b66c0u: goto label_1b66c0;
        case 0x1b67ecu: goto label_1b67ec;
        case 0x1b6804u: goto label_1b6804;
        case 0x1b6814u: goto label_1b6814;
        default: break;
    }

    ctx->pc = 0x1b6588u;

    // 0x1b6588: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1b6588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1b658c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b658cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b6590: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1b6590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1b6594: 0x2449f028  addiu       $t1, $v0, -0xFD8
    ctx->pc = 0x1b6594u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963240));
    // 0x1b6598: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b6598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b659c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1b659cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1b65a0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1b65a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1b65a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b65a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b65a8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1b65a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1b65ac: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x1b65acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1b65b0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b65b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b65b4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1b65b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1b65b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b65b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b65bc: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x1b65bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_1b65c0:
    // 0x1b65c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b65c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b65c4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1b65c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1b65c8:
    // 0x1b65c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b65c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b65cc: 0xa91821  addu        $v1, $a1, $t1
    ctx->pc = 0x1b65ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_1b65d0:
    // 0x1b65d0: 0xa4660000  sh          $a2, 0x0($v1)
    ctx->pc = 0x1b65d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1b65d4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1b65d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1b65d8: 0x2ce20004  sltiu       $v0, $a3, 0x4
    ctx->pc = 0x1b65d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b65dc: 0x0  nop
    ctx->pc = 0x1b65dcu;
    // NOP
    // 0x1b65e0: 0x0  nop
    ctx->pc = 0x1b65e0u;
    // NOP
    // 0x1b65e4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B65E4u;
    {
        const bool branch_taken_0x1b65e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B65E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B65E4u;
        // 0x1b65e8: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b65e4) {
            ctx->pc = 0x1B65D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b65d0;
        }
    }
    ctx->pc = 0x1B65ECu;
    // 0x1b65ec: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1b65ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1b65f0: 0x2d020004  sltiu       $v0, $t0, 0x4
    ctx->pc = 0x1b65f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b65f4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1B65F4u;
    {
        const bool branch_taken_0x1b65f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B65F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B65F4u;
        // 0x1b65f8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b65f4) {
            ctx->pc = 0x1B65C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b65c8;
        }
    }
    ctx->pc = 0x1B65FCu;
    // 0x1b65fc: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x1b65fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b6600: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1B6600u;
    {
        const bool branch_taken_0x1b6600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6600) {
            ctx->pc = 0x1B6604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B6600u;
            // 0x1b6604: 0x42940  sll         $a1, $a0, 5 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B65C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b65c0;
        }
    }
    ctx->pc = 0x1B6608u;
    // 0x1b6608: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b6608u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b660c: 0x2784d748  addiu       $a0, $gp, -0x28B8
    ctx->pc = 0x1b660cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956872));
label_1b6610:
    // 0x1b6610: 0x1041821  addu        $v1, $t0, $a0
    ctx->pc = 0x1b6610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x1b6614: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1b6614u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1b6618: 0x2d020004  sltiu       $v0, $t0, 0x4
    ctx->pc = 0x1b6618u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b661c: 0x0  nop
    ctx->pc = 0x1b661cu;
    // NOP
    // 0x1b6620: 0x0  nop
    ctx->pc = 0x1b6620u;
    // NOP
    // 0x1b6624: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B6624u;
    {
        const bool branch_taken_0x1b6624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6624u;
        // 0x1b6628: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6624) {
            ctx->pc = 0x1B6610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6610;
        }
    }
    ctx->pc = 0x1B662Cu;
    // 0x1b662c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b662cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b6630: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b6630u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b6634: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b6634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b6638: 0x24a5d550  addiu       $a1, $a1, -0x2AB0
    ctx->pc = 0x1b6638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956368));
    // 0x1b663c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b663cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b6640: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b6640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6644: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1b6644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1b6648: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1b6648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b664c: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1b664cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b6650: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b6650u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6654: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1b6654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1b6658: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B6658u;
    SET_GPR_U32(ctx, 31, 0x1B6660u);
    ctx->pc = 0x1B665Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6658u;
    // 0x1b665c: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B6658u, 0x1B6660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6660u;
label_1b6660:
    // 0x1b6660: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6664: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1B6664u;
    {
        const bool branch_taken_0x1b6664 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6664u;
        // 0x1b6668: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6664) {
            ctx->pc = 0x1B676Cu;
            goto label_1b676c;
        }
    }
    ctx->pc = 0x1B666Cu;
    // 0x1b666c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b666cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b6670: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1b6670u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1b6674: 0x2454f028  addiu       $s4, $v0, -0xFD8
    ctx->pc = 0x1b6674u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963240));
label_1b6678:
    // 0x1b6678: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x1b6678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1b667c: 0x8e490000  lw          $t1, 0x0($s2)
    ctx->pc = 0x1b667cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b6680: 0x2638818  mult        $s1, $s3, $v1
    ctx->pc = 0x1b6680u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1b6684: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1b6684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1b6688: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1b6688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b668c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b668cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6690: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b6690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b6694: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1b6694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1b6698: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b6698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b669c: 0x26a5d5c8  addiu       $a1, $s5, -0x2A38
    ctx->pc = 0x1b669cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294956488));
    // 0x1b66a0: 0x1314821  addu        $t1, $t1, $s1
    ctx->pc = 0x1b66a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 17)));
    // 0x1b66a4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1b66a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b66a8: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x1b66a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b66ac: 0x25270008  addiu       $a3, $t1, 0x8
    ctx->pc = 0x1b66acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x1b66b0: 0x2528000c  addiu       $t0, $t1, 0xC
    ctx->pc = 0x1b66b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
    // 0x1b66b4: 0x254b0014  addiu       $t3, $t2, 0x14
    ctx->pc = 0x1b66b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 20));
    // 0x1b66b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B66B8u;
    SET_GPR_U32(ctx, 31, 0x1B66C0u);
    ctx->pc = 0x1B66BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B66B8u;
    // 0x1b66bc: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B66B8u, 0x1B66C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B66C0u;
label_1b66c0:
    // 0x1b66c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b66c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b66c4: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B66C4u;
    {
        const bool branch_taken_0x1b66c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B66C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B66C4u;
        // 0x1b66c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b66c4) {
            ctx->pc = 0x1B676Cu;
            goto label_1b676c;
        }
    }
    ctx->pc = 0x1B66CCu;
    // 0x1b66cc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1b66ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b66d0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x1b66d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1b66d4: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1b66d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1b66d8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1b66d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1b66dc: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x1b66dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x1b66e0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1b66e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b66e4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1b66e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1b66e8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x1b66e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1b66ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b66ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b66f0: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x1b66f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x1b66f4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1b66f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b66f8: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x1b66f8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b66fc: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x1b66fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1b6700: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x1b6700u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1b6704: 0x8c880010  lw          $t0, 0x10($a0)
    ctx->pc = 0x1b6704u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1b6708: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1b6708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1b670c: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x1b670cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1b6710: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1b6710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b6714: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x1b6714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1b6718: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b671c: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x1b671cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1b6720: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1b6720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1b6724: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1b6724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1b6728: 0x14a60006  bne         $a1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B6728u;
    {
        const bool branch_taken_0x1b6728 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x1B672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6728u;
        // 0x1b672c: 0xa4530000  sh          $s3, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6728) {
            ctx->pc = 0x1B6744u;
            goto label_1b6744;
        }
    }
    ctx->pc = 0x1B6730u;
    // 0x1b6730: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1b6730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b6734: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1b6734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1b6738: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x1b6738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1b673c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1b673cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1b6740: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x1b6740u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
label_1b6744:
    // 0x1b6744: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1b6744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1b6748: 0x92430014  lbu         $v1, 0x14($s2)
    ctx->pc = 0x1b6748u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1b674c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b674cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b6750: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1b6750u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6754: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1b6754u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b6758: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B6758u;
    {
        const bool branch_taken_0x1b6758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6758) {
            ctx->pc = 0x1B675Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B6758u;
            // 0x1b675c: 0xa2420014  sb          $v0, 0x14($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B6760u;
            goto label_1b6760;
        }
    }
    ctx->pc = 0x1B6760u;
label_1b6760:
    // 0x1b6760: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1b6760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b6764: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x1B6764u;
    {
        const bool branch_taken_0x1b6764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6764u;
        // 0x1b6768: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6764) {
            ctx->pc = 0x1B6678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6678;
        }
    }
    ctx->pc = 0x1B676Cu;
label_1b676c:
    // 0x1b676c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B676Cu;
    {
        const bool branch_taken_0x1b676c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B676Cu;
        // 0x1b6770: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b676c) {
            ctx->pc = 0x1B6790u;
            goto label_1b6790;
        }
    }
    ctx->pc = 0x1B6774u;
    // 0x1b6774: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b6774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b6778: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B6778u;
    {
        const bool branch_taken_0x1b6778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6778u;
        // 0x1b677c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6778) {
            ctx->pc = 0x1B6790u;
            goto label_1b6790;
        }
    }
    ctx->pc = 0x1B6780u;
    // 0x1b6780: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B6780u;
    {
        const bool branch_taken_0x1b6780 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B6784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6780u;
        // 0x1b6784: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6780) {
            ctx->pc = 0x1B6790u;
            goto label_1b6790;
        }
    }
    ctx->pc = 0x1B6788u;
    // 0x1b6788: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B6788u;
    {
        const bool branch_taken_0x1b6788 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6788u;
        // 0x1b678c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6788) {
            ctx->pc = 0x1B6798u;
            goto label_1b6798;
        }
    }
    ctx->pc = 0x1B6790u;
label_1b6790:
    // 0x1b6790: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b6790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b6794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b6798:
    // 0x1b6798: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B6798u;
    {
        const bool branch_taken_0x1b6798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6798u;
        // 0x1b679c: 0x3a620020  xori        $v0, $s3, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6798) {
            ctx->pc = 0x1B67A8u;
            goto label_1b67a8;
        }
    }
    ctx->pc = 0x1B67A0u;
    // 0x1b67a0: 0x24100088  addiu       $s0, $zero, 0x88
    ctx->pc = 0x1b67a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x1b67a4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x1b67a4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1b67a8:
    // 0x1b67a8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B67A8u;
    {
        const bool branch_taken_0x1b67a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B67ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67A8u;
        // 0x1b67ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b67a8) {
            ctx->pc = 0x1B67CCu;
            goto label_1b67cc;
        }
    }
    ctx->pc = 0x1B67B0u;
    // 0x1b67b0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b67b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b67b4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B67B4u;
    {
        const bool branch_taken_0x1b67b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B67B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67B4u;
        // 0x1b67b8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b67b4) {
            ctx->pc = 0x1B67CCu;
            goto label_1b67cc;
        }
    }
    ctx->pc = 0x1B67BCu;
    // 0x1b67bc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B67BCu;
    {
        const bool branch_taken_0x1b67bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B67C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67BCu;
        // 0x1b67c0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b67bc) {
            ctx->pc = 0x1B67CCu;
            goto label_1b67cc;
        }
    }
    ctx->pc = 0x1B67C4u;
    // 0x1b67c4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B67C4u;
    {
        const bool branch_taken_0x1b67c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B67C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67C4u;
        // 0x1b67c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b67c4) {
            ctx->pc = 0x1B67D4u;
            goto label_1b67d4;
        }
    }
    ctx->pc = 0x1B67CCu;
label_1b67cc:
    // 0x1b67cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b67ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b67d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b67d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b67d4:
    // 0x1b67d4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B67D4u;
    {
        const bool branch_taken_0x1b67d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67D4u;
        // 0x1b67d8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b67d4) {
            ctx->pc = 0x1B67F4u;
            goto label_1b67f4;
        }
    }
    ctx->pc = 0x1B67DCu;
    // 0x1b67dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B67DCu;
    {
        const bool branch_taken_0x1b67dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B67E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67DCu;
        // 0x1b67e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b67dc) {
            ctx->pc = 0x1B6804u;
            goto label_1b6804;
        }
    }
    ctx->pc = 0x1B67E4u;
    // 0x1b67e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B67E4u;
    SET_GPR_U32(ctx, 31, 0x1B67ECu);
    ctx->pc = 0x1B67E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B67E4u;
    // 0x1b67e8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B67E4u, 0x1B67ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B67ECu;
label_1b67ec:
    // 0x1b67ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B67ECu;
    {
        const bool branch_taken_0x1b67ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B67F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67ECu;
        // 0x1b67f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b67ec) {
            ctx->pc = 0x1B6804u;
            goto label_1b6804;
        }
    }
    ctx->pc = 0x1B67F4u;
label_1b67f4:
    // 0x1b67f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B67F4u;
    {
        const bool branch_taken_0x1b67f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b67f4) {
            ctx->pc = 0x1B6804u;
            goto label_1b6804;
        }
    }
    ctx->pc = 0x1B67FCu;
    // 0x1b67fc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B67FCu;
    SET_GPR_U32(ctx, 31, 0x1B6804u);
    ctx->pc = 0x1B6800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B67FCu;
    // 0x1b6800: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B67FCu, 0x1B6804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6804u;
label_1b6804:
    // 0x1b6804: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6804u;
    {
        const bool branch_taken_0x1b6804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6804u;
        // 0x1b6808: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6804) {
            ctx->pc = 0x1B6818u;
            goto label_1b6818;
        }
    }
    ctx->pc = 0x1B680Cu;
    // 0x1b680c: 0xc06da10  jal         func_1B6840
    ctx->pc = 0x1B680Cu;
    SET_GPR_U32(ctx, 31, 0x1B6814u);
    ctx->pc = 0x1B6810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B680Cu;
    // 0x1b6810: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6840u, 0x1B680Cu, 0x1B6814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6814u;
label_1b6814:
    // 0x1b6814: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b6814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b6818:
    // 0x1b6818: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1b6818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b681c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1b681cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b6820: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1b6820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b6824: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1b6824u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b6828: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b6828u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b682c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1b682cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b6830: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b6830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6834: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6834u;
        // 0x1b6838: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B683Cu;
    // 0x1b683c: 0x0  nop
    ctx->pc = 0x1b683cu;
    // NOP
}

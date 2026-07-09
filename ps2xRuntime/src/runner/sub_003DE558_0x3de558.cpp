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

// Function: sub_003DE558
// Address: 0x3de558 - 0x3de808
void sub_003DE558_0x3de558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DE558_0x3de558");
#endif

    switch (ctx->pc) {
        case 0x3de5b0u: goto label_3de5b0;
        case 0x3de5f4u: goto label_3de5f4;
        case 0x3de628u: goto label_3de628;
        case 0x3de640u: goto label_3de640;
        case 0x3de670u: goto label_3de670;
        case 0x3de6a0u: goto label_3de6a0;
        case 0x3de6d0u: goto label_3de6d0;
        case 0x3de700u: goto label_3de700;
        case 0x3de730u: goto label_3de730;
        case 0x3de7c0u: goto label_3de7c0;
        case 0x3de7e0u: goto label_3de7e0;
        default: break;
    }

    ctx->pc = 0x3de558u;

    // 0x3de558: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3de558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3de55c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3de55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3de560: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3de560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3de564: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3de564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de568: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3de568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3de56c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3de56cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de570: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3de570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3de574: 0x12000093  beqz        $s0, . + 4 + (0x93 << 2)
    ctx->pc = 0x3DE574u;
    {
        const bool branch_taken_0x3de574 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE574u;
        // 0x3de578: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de574) {
            ctx->pc = 0x3DE7C4u;
            goto label_3de7c4;
        }
    }
    ctx->pc = 0x3DE57Cu;
    // 0x3de57c: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x3de57cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de580: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x3de580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3de584: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3DE584u;
    {
        const bool branch_taken_0x3de584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DE588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE584u;
        // 0x3de588: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de584) {
            ctx->pc = 0x3DE5D8u;
            goto label_3de5d8;
        }
    }
    ctx->pc = 0x3DE58Cu;
    // 0x3de58c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3de58cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3de590: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3de590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3de594: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x3de594u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de598: 0x24450790  addiu       $a1, $v0, 0x790
    ctx->pc = 0x3de598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1936));
    // 0x3de59c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x3de59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x3de5a0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x3de5a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3de5a4: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x3de5a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x3de5a8: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x3DE5A8u;
    {
        const bool branch_taken_0x3de5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE5A8u;
        // 0x3de5ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de5a8) {
            ctx->pc = 0x3DE7C4u;
            goto label_3de7c4;
        }
    }
    ctx->pc = 0x3DE5B0u;
label_3de5b0:
    // 0x3de5b0: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x3de5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x3de5b4: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x3de5b4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de5b8: 0x448825  or          $s1, $v0, $a0
    ctx->pc = 0x3de5b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x3de5bc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x3de5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x3de5c0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x3de5c0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3de5c4: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x3de5c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x3de5c8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3DE5C8u;
    {
        const bool branch_taken_0x3de5c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE5C8u;
        // 0x3de5cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de5c8) {
            ctx->pc = 0x3DE5B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3de5b0;
        }
    }
    ctx->pc = 0x3DE5D0u;
    // 0x3de5d0: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x3DE5D0u;
    {
        const bool branch_taken_0x3de5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3de5d0) {
            ctx->pc = 0x3DE7C4u;
            goto label_3de7c4;
        }
    }
    ctx->pc = 0x3DE5D8u;
label_3de5d8:
    // 0x3de5d8: 0x2482ffd0  addiu       $v0, $a0, -0x30
    ctx->pc = 0x3de5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x3de5dc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3de5dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3de5e0: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x3DE5E0u;
    {
        const bool branch_taken_0x3de5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE5E0u;
        // 0x3de5e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de5e0) {
            ctx->pc = 0x3DE7C4u;
            goto label_3de7c4;
        }
    }
    ctx->pc = 0x3DE5E8u;
    // 0x3de5e8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x3de5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3de5ec: 0xc0f7066  jal         func_3DC198
    ctx->pc = 0x3DE5ECu;
    SET_GPR_U32(ctx, 31, 0x3DE5F4u);
    ctx->pc = 0x3DE5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE5ECu;
    // 0x3de5f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC198u, 0x3DE5ECu, 0x3DE5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE5F4u;
label_3de5f4:
    // 0x3de5f4: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x3de5f4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3de5f8: 0x28630021  slti        $v1, $v1, 0x21
    ctx->pc = 0x3de5f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x3de5fc: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE5FCu;
    {
        const bool branch_taken_0x3de5fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3de5fc) {
            ctx->pc = 0x3DE600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE5FCu;
            // 0x3de600: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE60Cu;
            goto label_3de60c;
        }
    }
    ctx->pc = 0x3DE604u;
    // 0x3de604: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x3DE604u;
    {
        const bool branch_taken_0x3de604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE604u;
        // 0x3de608: 0x8fb10030  lw          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de604) {
            ctx->pc = 0x3DE7C4u;
            goto label_3de7c4;
        }
    }
    ctx->pc = 0x3DE60Cu;
label_3de60c:
    // 0x3de60c: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x3de60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x3de610: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3de610u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3de614: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x3DE614u;
    {
        const bool branch_taken_0x3de614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE614u;
        // 0x3de618: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de614) {
            ctx->pc = 0x3DE7C4u;
            goto label_3de7c4;
        }
    }
    ctx->pc = 0x3DE61Cu;
    // 0x3de61c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3de61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de620: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3DE620u;
    SET_GPR_U32(ctx, 31, 0x3DE628u);
    ctx->pc = 0x3DE624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE620u;
    // 0x3de624: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DE620u, 0x3DE628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE628u;
label_3de628:
    // 0x3de628: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3de628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3de62c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3de62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de630: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x3de630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x3de634: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x3de634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x3de638: 0xc0f7066  jal         func_3DC198
    ctx->pc = 0x3DE638u;
    SET_GPR_U32(ctx, 31, 0x3DE640u);
    ctx->pc = 0x3DE63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE638u;
    // 0x3de63c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC198u, 0x3DE638u, 0x3DE640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE640u;
label_3de640:
    // 0x3de640: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3de640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de644: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x3de644u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de648: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3de648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3de64c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3de64cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3de650: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE650u;
    {
        const bool branch_taken_0x3de650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE650u;
        // 0x3de654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de650) {
            ctx->pc = 0x3DE664u;
            goto label_3de664;
        }
    }
    ctx->pc = 0x3DE658u;
    // 0x3de658: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x3de658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3de65c: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x3de65cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x3de660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3de660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3de664:
    // 0x3de664: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x3de664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3de668: 0xc0f7066  jal         func_3DC198
    ctx->pc = 0x3DE668u;
    SET_GPR_U32(ctx, 31, 0x3DE670u);
    ctx->pc = 0x3DE66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE668u;
    // 0x3de66c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC198u, 0x3DE668u, 0x3DE670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE670u;
label_3de670:
    // 0x3de670: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3de670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de674: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x3de674u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de678: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3de678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3de67c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3de67cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3de680: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE680u;
    {
        const bool branch_taken_0x3de680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE680u;
        // 0x3de684: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de680) {
            ctx->pc = 0x3DE694u;
            goto label_3de694;
        }
    }
    ctx->pc = 0x3DE688u;
    // 0x3de688: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x3de688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3de68c: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x3de68cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x3de690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3de690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3de694:
    // 0x3de694: 0x37a5000c  ori         $a1, $sp, 0xC
    ctx->pc = 0x3de694u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x3de698: 0xc0f7066  jal         func_3DC198
    ctx->pc = 0x3DE698u;
    SET_GPR_U32(ctx, 31, 0x3DE6A0u);
    ctx->pc = 0x3DE69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE698u;
    // 0x3de69c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC198u, 0x3DE698u, 0x3DE6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE6A0u;
label_3de6a0:
    // 0x3de6a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3de6a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de6a4: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x3de6a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de6a8: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3de6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3de6ac: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3de6acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3de6b0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE6B0u;
    {
        const bool branch_taken_0x3de6b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE6B0u;
        // 0x3de6b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de6b0) {
            ctx->pc = 0x3DE6C4u;
            goto label_3de6c4;
        }
    }
    ctx->pc = 0x3DE6B8u;
    // 0x3de6b8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x3de6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3de6bc: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x3de6bcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x3de6c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3de6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3de6c4:
    // 0x3de6c4: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x3de6c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x3de6c8: 0xc0f7066  jal         func_3DC198
    ctx->pc = 0x3DE6C8u;
    SET_GPR_U32(ctx, 31, 0x3DE6D0u);
    ctx->pc = 0x3DE6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE6C8u;
    // 0x3de6cc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC198u, 0x3DE6C8u, 0x3DE6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE6D0u;
label_3de6d0:
    // 0x3de6d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3de6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de6d4: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x3de6d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de6d8: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3de6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3de6dc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3de6dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3de6e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE6E0u;
    {
        const bool branch_taken_0x3de6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE6E0u;
        // 0x3de6e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de6e0) {
            ctx->pc = 0x3DE6F4u;
            goto label_3de6f4;
        }
    }
    ctx->pc = 0x3DE6E8u;
    // 0x3de6e8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x3de6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3de6ec: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x3de6ecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x3de6f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3de6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3de6f4:
    // 0x3de6f4: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x3de6f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x3de6f8: 0xc0f7066  jal         func_3DC198
    ctx->pc = 0x3DE6F8u;
    SET_GPR_U32(ctx, 31, 0x3DE700u);
    ctx->pc = 0x3DE6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE6F8u;
    // 0x3de6fc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC198u, 0x3DE6F8u, 0x3DE700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE700u;
label_3de700:
    // 0x3de700: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3de700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de704: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x3de704u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de708: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3de708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3de70c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3de70cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3de710: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE710u;
    {
        const bool branch_taken_0x3de710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE710u;
        // 0x3de714: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de710) {
            ctx->pc = 0x3DE724u;
            goto label_3de724;
        }
    }
    ctx->pc = 0x3DE718u;
    // 0x3de718: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x3de718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3de71c: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x3de71cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x3de720: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3de720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3de724:
    // 0x3de724: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3de724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de728: 0xc0f7066  jal         func_3DC198
    ctx->pc = 0x3DE728u;
    SET_GPR_U32(ctx, 31, 0x3DE730u);
    ctx->pc = 0x3DE72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE728u;
    // 0x3de72c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC198u, 0x3DE728u, 0x3DE730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE730u;
label_3de730:
    // 0x3de730: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x3de730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x3de734: 0x2463f84e  addiu       $v1, $v1, -0x7B2
    ctx->pc = 0x3de734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965326));
    // 0x3de738: 0x2c63008a  sltiu       $v1, $v1, 0x8A
    ctx->pc = 0x3de738u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)138) ? 1 : 0);
    // 0x3de73c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DE73Cu;
    {
        const bool branch_taken_0x3de73c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE73Cu;
        // 0x3de740: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de73c) {
            ctx->pc = 0x3DE764u;
            goto label_3de764;
        }
    }
    ctx->pc = 0x3DE744u;
    // 0x3de744: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DE744u;
    {
        const bool branch_taken_0x3de744 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3DE748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE744u;
        // 0x3de748: 0x2842000d  slti        $v0, $v0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de744) {
            ctx->pc = 0x3DE764u;
            goto label_3de764;
        }
    }
    ctx->pc = 0x3DE74Cu;
    // 0x3de74c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DE74Cu;
    {
        const bool branch_taken_0x3de74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE74Cu;
        // 0x3de750: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de74c) {
            ctx->pc = 0x3DE764u;
            goto label_3de764;
        }
    }
    ctx->pc = 0x3DE754u;
    // 0x3de754: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE754u;
    {
        const bool branch_taken_0x3de754 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3DE758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE754u;
        // 0x3de758: 0x28420020  slti        $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de754) {
            ctx->pc = 0x3DE764u;
            goto label_3de764;
        }
    }
    ctx->pc = 0x3DE75Cu;
    // 0x3de75c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE75Cu;
    {
        const bool branch_taken_0x3de75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE75Cu;
        // 0x3de760: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de75c) {
            ctx->pc = 0x3DE76Cu;
            goto label_3de76c;
        }
    }
    ctx->pc = 0x3DE764u;
label_3de764:
    // 0x3de764: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x3de764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x3de768: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x3de768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3de76c:
    // 0x3de76c: 0x2c420018  sltiu       $v0, $v0, 0x18
    ctx->pc = 0x3de76cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x3de770: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DE770u;
    {
        const bool branch_taken_0x3de770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE770u;
        // 0x3de774: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de770) {
            ctx->pc = 0x3DE798u;
            goto label_3de798;
        }
    }
    ctx->pc = 0x3DE778u;
    // 0x3de778: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DE778u;
    {
        const bool branch_taken_0x3de778 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3DE77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE778u;
        // 0x3de77c: 0x2842003c  slti        $v0, $v0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de778) {
            ctx->pc = 0x3DE798u;
            goto label_3de798;
        }
    }
    ctx->pc = 0x3DE780u;
    // 0x3de780: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DE780u;
    {
        const bool branch_taken_0x3de780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE780u;
        // 0x3de784: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de780) {
            ctx->pc = 0x3DE798u;
            goto label_3de798;
        }
    }
    ctx->pc = 0x3DE788u;
    // 0x3de788: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE788u;
    {
        const bool branch_taken_0x3de788 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3DE78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE788u;
        // 0x3de78c: 0x2842003e  slti        $v0, $v0, 0x3E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)62) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de788) {
            ctx->pc = 0x3DE798u;
            goto label_3de798;
        }
    }
    ctx->pc = 0x3DE790u;
    // 0x3de790: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE790u;
    {
        const bool branch_taken_0x3de790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE790u;
        // 0x3de794: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de790) {
            ctx->pc = 0x3DE7A0u;
            goto label_3de7a0;
        }
    }
    ctx->pc = 0x3DE798u;
label_3de798:
    // 0x3de798: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x3de798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x3de79c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x3de79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_3de7a0:
    // 0x3de7a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DE7A0u;
    {
        const bool branch_taken_0x3de7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE7A0u;
        // 0x3de7a4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de7a0) {
            ctx->pc = 0x3DE7C4u;
            goto label_3de7c4;
        }
    }
    ctx->pc = 0x3DE7A8u;
    // 0x3de7a8: 0x2442f894  addiu       $v0, $v0, -0x76C
    ctx->pc = 0x3de7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965396));
    // 0x3de7ac: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x3de7acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x3de7b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3de7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de7b4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3de7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3de7b8: 0xc0f81a8  jal         func_3E06A0
    ctx->pc = 0x3DE7B8u;
    SET_GPR_U32(ctx, 31, 0x3DE7C0u);
    ctx->pc = 0x3DE7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE7B8u;
    // 0x3de7bc: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E06A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E06A0u, 0x3DE7B8u, 0x3DE7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE7C0u;
label_3de7c0:
    // 0x3de7c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3de7c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3de7c4:
    // 0x3de7c4: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DE7C4u;
    {
        const bool branch_taken_0x3de7c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE7C4u;
        // 0x3de7c8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de7c4) {
            ctx->pc = 0x3DE7E8u;
            goto label_3de7e8;
        }
    }
    ctx->pc = 0x3DE7CCu;
    // 0x3de7cc: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x3de7ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de7d0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DE7D0u;
    {
        const bool branch_taken_0x3de7d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE7D0u;
        // 0x3de7d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de7d0) {
            ctx->pc = 0x3DE7E8u;
            goto label_3de7e8;
        }
    }
    ctx->pc = 0x3DE7D8u;
    // 0x3de7d8: 0xc0f80d6  jal         func_3E0358
    ctx->pc = 0x3DE7D8u;
    SET_GPR_U32(ctx, 31, 0x3DE7E0u);
    ctx->pc = 0x3E0358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0358u, 0x3DE7D8u, 0x3DE7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE7E0u;
label_3de7e0:
    // 0x3de7e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3de7e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de7e4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3de7e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3de7e8:
    // 0x3de7e8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3de7e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3de7ec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3de7ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3de7f0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3de7f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3de7f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3de7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3de7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3DE7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DE7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE7F8u;
        // 0x3de7fc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DE7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DE800u;
    // 0x3de800: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x3de800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x3de804: 0x0  nop
    ctx->pc = 0x3de804u;
    // NOP
}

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

// Function: sub_0018D538
// Address: 0x18d538 - 0x18d608
void sub_0018D538_0x18d538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D538_0x18d538");
#endif

    switch (ctx->pc) {
        case 0x18d56cu: goto label_18d56c;
        case 0x18d57cu: goto label_18d57c;
        case 0x18d588u: goto label_18d588;
        case 0x18d598u: goto label_18d598;
        case 0x18d5a0u: goto label_18d5a0;
        case 0x18d5b0u: goto label_18d5b0;
        default: break;
    }

    ctx->pc = 0x18d538u;

    // 0x18d538: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x18d538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x18d53c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18d53cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d540: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x18d540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x18d544: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x18d544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18d548: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18d548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d54c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x18d54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x18d550: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x18d550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x18d554: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18d554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d558: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x18d558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x18d55c: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x18d55cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x18d560: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18d560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18d564: 0xc078bce  jal         func_1E2F38
    ctx->pc = 0x18D564u;
    SET_GPR_U32(ctx, 31, 0x18D56Cu);
    ctx->pc = 0x18D568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D564u;
    // 0x18d568: 0x3c130001  lui         $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2F38u, 0x18D564u, 0x18D56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D56Cu;
label_18d56c:
    // 0x18d56c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18d56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d570: 0x2406002a  addiu       $a2, $zero, 0x2A
    ctx->pc = 0x18d570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x18d574: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x18D574u;
    SET_GPR_U32(ctx, 31, 0x18D57Cu);
    ctx->pc = 0x18D578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D574u;
    // 0x18d578: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x18D574u, 0x18D57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D57Cu;
label_18d57c:
    // 0x18d57c: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x18d57cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d580: 0xc078c2c  jal         func_1E30B0
    ctx->pc = 0x18D580u;
    SET_GPR_U32(ctx, 31, 0x18D588u);
    ctx->pc = 0x18D584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D580u;
    // 0x18d584: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E30B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E30B0u, 0x18D580u, 0x18D588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D588u;
label_18d588:
    // 0x18d588: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x18d588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18d58c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18d58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d590: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x18D590u;
    SET_GPR_U32(ctx, 31, 0x18D598u);
    ctx->pc = 0x18D594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D590u;
    // 0x18d594: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x18D590u, 0x18D598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D598u;
label_18d598:
    // 0x18d598: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18d598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d59c: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x18d59cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18d5a0:
    // 0x18d5a0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x18d5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d5a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18d5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d5a8: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x18D5A8u;
    SET_GPR_U32(ctx, 31, 0x18D5B0u);
    ctx->pc = 0x18D5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D5A8u;
    // 0x18d5ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x18D5A8u, 0x18D5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D5B0u;
label_18d5b0:
    // 0x18d5b0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x18d5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x18d5b4: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x18d5b4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18d5b8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x18d5b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x18d5bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18d5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d5c0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x18d5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x18d5c4: 0x43403  sra         $a2, $a0, 16
    ctx->pc = 0x18d5c4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 16));
    // 0x18d5c8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x18d5c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18d5cc: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x18d5ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x18d5d0: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x18d5d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x18d5d4: 0x28c40015  slti        $a0, $a2, 0x15
    ctx->pc = 0x18d5d4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x18d5d8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x18d5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18d5dc: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x18D5DCu;
    {
        const bool branch_taken_0x18d5dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D5DCu;
        // 0x18d5e0: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d5dc) {
            ctx->pc = 0x18D5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18d5a0;
        }
    }
    ctx->pc = 0x18D5E4u;
    // 0x18d5e4: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x18d5e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d5e8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x18d5e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18d5ec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x18d5ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18d5f0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x18d5f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18d5f4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x18d5f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18d5f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18d5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x18D5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D5FCu;
        // 0x18d600: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D604u;
    // 0x18d604: 0x0  nop
    ctx->pc = 0x18d604u;
    // NOP
}

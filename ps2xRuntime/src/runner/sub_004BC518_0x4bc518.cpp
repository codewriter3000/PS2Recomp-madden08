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

// Function: sub_004BC518
// Address: 0x4bc518 - 0x4bc5d0
void sub_004BC518_0x4bc518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BC518_0x4bc518");
#endif

    switch (ctx->pc) {
        case 0x4bc544u: goto label_4bc544;
        case 0x4bc550u: goto label_4bc550;
        case 0x4bc558u: goto label_4bc558;
        case 0x4bc574u: goto label_4bc574;
        case 0x4bc58cu: goto label_4bc58c;
        case 0x4bc59cu: goto label_4bc59c;
        case 0x4bc5a8u: goto label_4bc5a8;
        default: break;
    }

    ctx->pc = 0x4bc518u;

    // 0x4bc518: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4bc518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4bc51c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4bc51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4bc520: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4bc520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4bc524: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4bc524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4bc528: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4bc528u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc52c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4bc52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4bc530: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4bc530u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc534: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bc534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bc538: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4bc538u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bc53c: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4BC53Cu;
    SET_GPR_U32(ctx, 31, 0x4BC544u);
    ctx->pc = 0x4BC540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC53Cu;
    // 0x4bc540: 0x9224003c  lbu         $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4BC53Cu, 0x4BC544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC544u;
label_4bc544:
    // 0x4bc544: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4bc544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc548: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4BC548u;
    SET_GPR_U32(ctx, 31, 0x4BC550u);
    ctx->pc = 0x4BC54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC548u;
    // 0x4bc54c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4BC548u, 0x4BC550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC550u;
label_4bc550:
    // 0x4bc550: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4BC550u;
    SET_GPR_U32(ctx, 31, 0x4BC558u);
    ctx->pc = 0x4BC554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC550u;
    // 0x4bc554: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4BC550u, 0x4BC558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC558u;
label_4bc558:
    // 0x4bc558: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BC558u;
    {
        const bool branch_taken_0x4bc558 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC558u;
        // 0x4bc55c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc558) {
            ctx->pc = 0x4BC594u;
            goto label_4bc594;
        }
    }
    ctx->pc = 0x4BC560u;
    // 0x4bc560: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4bc560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bc564: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BC564u;
    {
        const bool branch_taken_0x4bc564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BC568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC564u;
        // 0x4bc568: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc564) {
            ctx->pc = 0x4BC5B0u;
            goto label_4bc5b0;
        }
    }
    ctx->pc = 0x4BC56Cu;
    // 0x4bc56c: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x4BC56Cu;
    SET_GPR_U32(ctx, 31, 0x4BC574u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x4BC56Cu, 0x4BC574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC574u;
label_4bc574:
    // 0x4bc574: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x4bc574u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x4bc578: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x4bc578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4bc57c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4BC57Cu;
    {
        const bool branch_taken_0x4bc57c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BC580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC57Cu;
        // 0x4bc580: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc57c) {
            ctx->pc = 0x4BC5B0u;
            goto label_4bc5b0;
        }
    }
    ctx->pc = 0x4BC584u;
    // 0x4bc584: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4BC584u;
    SET_GPR_U32(ctx, 31, 0x4BC58Cu);
    ctx->pc = 0x4BC588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC584u;
    // 0x4bc588: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4BC584u, 0x4BC58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC58Cu;
label_4bc58c:
    // 0x4bc58c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4BC58Cu;
    {
        const bool branch_taken_0x4bc58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC58Cu;
        // 0x4bc590: 0x2980a  movz        $s3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc58c) {
            ctx->pc = 0x4BC5ACu;
            goto label_4bc5ac;
        }
    }
    ctx->pc = 0x4BC594u;
label_4bc594:
    // 0x4bc594: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4BC594u;
    SET_GPR_U32(ctx, 31, 0x4BC59Cu);
    ctx->pc = 0x4BC598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC594u;
    // 0x4bc598: 0x9224003c  lbu         $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4BC594u, 0x4BC59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC59Cu;
label_4bc59c:
    // 0x4bc59c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bc59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc5a0: 0xc12f016  jal         func_4BC058
    ctx->pc = 0x4BC5A0u;
    SET_GPR_U32(ctx, 31, 0x4BC5A8u);
    ctx->pc = 0x4BC5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC5A0u;
    // 0x4bc5a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC058u, 0x4BC5A0u, 0x4BC5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC5A8u;
label_4bc5a8:
    // 0x4bc5a8: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x4bc5a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_4bc5ac:
    // 0x4bc5ac: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4bc5acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4bc5b0:
    // 0x4bc5b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4bc5b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bc5b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4bc5b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bc5b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4bc5b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bc5bc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4bc5bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bc5c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bc5c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bc5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4BC5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BC5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC5C4u;
        // 0x4bc5c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BC5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BC5CCu;
    // 0x4bc5cc: 0x0  nop
    ctx->pc = 0x4bc5ccu;
    // NOP
}

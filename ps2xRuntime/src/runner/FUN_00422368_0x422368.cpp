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

// Function: FUN_00422368
// Address: 0x422368 - 0x422490
void FUN_00422368_0x422368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00422368_0x422368");
#endif

    switch (ctx->pc) {
        case 0x422398u: goto label_422398;
        case 0x4223a8u: goto label_4223a8;
        case 0x4223b0u: goto label_4223b0;
        case 0x422414u: goto label_422414;
        case 0x422424u: goto label_422424;
        case 0x422430u: goto label_422430;
        case 0x422440u: goto label_422440;
        case 0x42246cu: goto label_42246c;
        default: break;
    }

    ctx->pc = 0x422368u;

    // 0x422368: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x422368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x42236c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x42236cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x422370: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x422370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x422374: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x422374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422378: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x422378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x42237c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x42237cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x422380: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x422380u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x422384: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x422384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x422388: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x422388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x42238c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42238cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x422390: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x422390u;
    SET_GPR_U32(ctx, 31, 0x422398u);
    ctx->pc = 0x422394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422390u;
    // 0x422394: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x422390u, 0x422398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422398u;
label_422398:
    // 0x422398: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x422398u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42239c: 0x325500ff  andi        $s5, $s2, 0xFF
    ctx->pc = 0x42239cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x4223a0: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x4223a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x4223a4: 0x0  nop
    ctx->pc = 0x4223a4u;
    // NOP
label_4223a8:
    // 0x4223a8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4223A8u;
    SET_GPR_U32(ctx, 31, 0x4223B0u);
    ctx->pc = 0x4223ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4223A8u;
    // 0x4223ac: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4223A8u, 0x4223B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4223B0u;
label_4223b0:
    // 0x4223b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4223b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4223b4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4223b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4223b8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x4223b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x4223bc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4223BCu;
    {
        const bool branch_taken_0x4223bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4223bc) {
            ctx->pc = 0x4223C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4223BCu;
            // 0x4223c0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4223E8u;
            goto label_4223e8;
        }
    }
    ctx->pc = 0x4223C4u;
    // 0x4223c4: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x4223c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4223c8: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x4223c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x4223cc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4223ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4223d0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4223D0u;
    {
        const bool branch_taken_0x4223d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4223d0) {
            ctx->pc = 0x4223D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4223D0u;
            // 0x4223d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4223E8u;
            goto label_4223e8;
        }
    }
    ctx->pc = 0x4223D8u;
    // 0x4223d8: 0x16740007  bne         $s3, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x4223D8u;
    {
        const bool branch_taken_0x4223d8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        ctx->pc = 0x4223DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4223D8u;
        // 0x4223dc: 0x2a22000b  slti        $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4223d8) {
            ctx->pc = 0x4223F8u;
            goto label_4223f8;
        }
    }
    ctx->pc = 0x4223E0u;
    // 0x4223e0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x4223e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4223e4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4223e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4223e8:
    // 0x4223e8: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x4223e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4223ec: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x4223ECu;
    {
        const bool branch_taken_0x4223ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4223F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4223ECu;
        // 0x4223f0: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4223ec) {
            ctx->pc = 0x4223A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4223a8;
        }
    }
    ctx->pc = 0x4223F4u;
    // 0x4223f4: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x4223f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
label_4223f8:
    // 0x4223f8: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4223F8u;
    {
        const bool branch_taken_0x4223f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4223FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4223F8u;
        // 0x4223fc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4223f8) {
            ctx->pc = 0x422470u;
            goto label_422470;
        }
    }
    ctx->pc = 0x422400u;
    // 0x422400: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x422400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x422404: 0x1262001a  beq         $s3, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x422404u;
    {
        const bool branch_taken_0x422404 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x422408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422404u;
        // 0x422408: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422404) {
            ctx->pc = 0x422470u;
            goto label_422470;
        }
    }
    ctx->pc = 0x42240Cu;
    // 0x42240c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42240Cu;
    SET_GPR_U32(ctx, 31, 0x422414u);
    ctx->pc = 0x422410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42240Cu;
    // 0x422410: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42240Cu, 0x422414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422414u;
label_422414:
    // 0x422414: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x422414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422418: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x422418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42241c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42241Cu;
    SET_GPR_U32(ctx, 31, 0x422424u);
    ctx->pc = 0x422420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42241Cu;
    // 0x422420: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42241Cu, 0x422424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422424u;
label_422424:
    // 0x422424: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x422424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422428: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x422428u;
    SET_GPR_U32(ctx, 31, 0x422430u);
    ctx->pc = 0x42242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422428u;
    // 0x42242c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x422428u, 0x422430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422430u;
label_422430:
    // 0x422430: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x422430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422434: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x422434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422438: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x422438u;
    SET_GPR_U32(ctx, 31, 0x422440u);
    ctx->pc = 0x42243Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422438u;
    // 0x42243c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x422438u, 0x422440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422440u;
label_422440:
    // 0x422440: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x422440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x422444: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x422444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x422448: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x422448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x42244c: 0xa3a40002  sb          $a0, 0x2($sp)
    ctx->pc = 0x42244cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x422450: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x422450u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x422454: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x422454u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422458: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x422458u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x42245c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42245cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422460: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x422460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422464: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x422464u;
    SET_GPR_U32(ctx, 31, 0x42246Cu);
    ctx->pc = 0x422468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422464u;
    // 0x422468: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x422464u, 0x42246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42246Cu;
label_42246c:
    // 0x42246c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x42246cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_422470:
    // 0x422470: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x422470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x422474: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x422474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x422478: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x422478u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42247c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x42247cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x422480: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x422480u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x422484: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x422484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x422488: 0x3e00008  jr          $ra
    ctx->pc = 0x422488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422488u;
        // 0x42248c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422490u;
}

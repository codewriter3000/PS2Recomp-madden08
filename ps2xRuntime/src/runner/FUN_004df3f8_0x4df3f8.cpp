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

// Function: FUN_004df3f8
// Address: 0x4df3f8 - 0x4df4e8
void FUN_004df3f8_0x4df3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004df3f8_0x4df3f8");
#endif

    switch (ctx->pc) {
        case 0x4df434u: goto label_4df434;
        case 0x4df448u: goto label_4df448;
        case 0x4df450u: goto label_4df450;
        case 0x4df48cu: goto label_4df48c;
        case 0x4df498u: goto label_4df498;
        case 0x4df4a0u: goto label_4df4a0;
        default: break;
    }

    ctx->pc = 0x4df3f8u;

    // 0x4df3f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4df3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4df3fc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4df3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4df400: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4df400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4df404: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4df404u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df408: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4df408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4df40c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4df40cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df410: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4df410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4df414: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4df414u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df418: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4df418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4df41c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4df41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4df420: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4df420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4df424: 0x12800025  beqz        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x4DF424u;
    {
        const bool branch_taken_0x4df424 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF424u;
        // 0x4df428: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df424) {
            ctx->pc = 0x4DF4BCu;
            goto label_4df4bc;
        }
    }
    ctx->pc = 0x4DF42Cu;
    // 0x4df42c: 0xc184416  jal         func_611058
    ctx->pc = 0x4DF42Cu;
    SET_GPR_U32(ctx, 31, 0x4DF434u);
    ctx->pc = 0x611058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611058u, 0x4DF42Cu, 0x4DF434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF434u;
label_4df434:
    // 0x4df434: 0x12820021  beq         $s4, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4DF434u;
    {
        const bool branch_taken_0x4df434 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DF438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF434u;
        // 0x4df438: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df434) {
            ctx->pc = 0x4DF4BCu;
            goto label_4df4bc;
        }
    }
    ctx->pc = 0x4DF43Cu;
    // 0x4df43c: 0x24160064  addiu       $s6, $zero, 0x64
    ctx->pc = 0x4df43cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4df440: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4df440u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4df444: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4df444u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_4df448:
    // 0x4df448: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DF448u;
    SET_GPR_U32(ctx, 31, 0x4DF450u);
    ctx->pc = 0x4DF44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF448u;
    // 0x4df44c: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DF448u, 0x4DF450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF450u;
label_4df450:
    // 0x4df450: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4df450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df454: 0x52130014  beql        $s0, $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x4DF454u;
    {
        const bool branch_taken_0x4df454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x4df454) {
            ctx->pc = 0x4DF458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF454u;
            // 0x4df458: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF4A8u;
            goto label_4df4a8;
        }
    }
    ctx->pc = 0x4DF45Cu;
    // 0x4df45c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4df45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4df460: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4df460u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4df464: 0x28830025  slti        $v1, $a0, 0x25
    ctx->pc = 0x4df464u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x4df468: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4DF468u;
    {
        const bool branch_taken_0x4df468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4df468) {
            ctx->pc = 0x4DF46Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF468u;
            // 0x4df46c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF4A8u;
            goto label_4df4a8;
        }
    }
    ctx->pc = 0x4DF470u;
    // 0x4df470: 0x28820029  slti        $v0, $a0, 0x29
    ctx->pc = 0x4df470u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x4df474: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DF474u;
    {
        const bool branch_taken_0x4df474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4df474) {
            ctx->pc = 0x4DF484u;
            goto label_4df484;
        }
    }
    ctx->pc = 0x4DF47Cu;
    // 0x4df47c: 0x5496000a  bnel        $a0, $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x4DF47Cu;
    {
        const bool branch_taken_0x4df47c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 22));
        if (branch_taken_0x4df47c) {
            ctx->pc = 0x4DF480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF47Cu;
            // 0x4df480: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF4A8u;
            goto label_4df4a8;
        }
    }
    ctx->pc = 0x4DF484u;
label_4df484:
    // 0x4df484: 0xc184302  jal         func_610C08
    ctx->pc = 0x4DF484u;
    SET_GPR_U32(ctx, 31, 0x4DF48Cu);
    ctx->pc = 0x4DF488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF484u;
    // 0x4df488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610C08u, 0x4DF484u, 0x4DF48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF48Cu;
label_4df48c:
    // 0x4df48c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4df48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df490: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x4DF490u;
    SET_GPR_U32(ctx, 31, 0x4DF498u);
    ctx->pc = 0x4DF494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF490u;
    // 0x4df494: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x4DF490u, 0x4DF498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF498u;
label_4df498:
    // 0x4df498: 0xc183cb2  jal         func_60F2C8
    ctx->pc = 0x4DF498u;
    SET_GPR_U32(ctx, 31, 0x4DF4A0u);
    ctx->pc = 0x4DF49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF498u;
    // 0x4df49c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F2C8u, 0x4DF498u, 0x4DF4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF4A0u;
label_4df4a0:
    // 0x4df4a0: 0x2a2900b  movn        $s2, $s5, $v0
    ctx->pc = 0x4df4a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 21));
    // 0x4df4a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4df4a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4df4a8:
    // 0x4df4a8: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x4df4a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4df4ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DF4ACu;
    {
        const bool branch_taken_0x4df4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF4ACu;
        // 0x4df4b0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df4ac) {
            ctx->pc = 0x4DF4C0u;
            goto label_4df4c0;
        }
    }
    ctx->pc = 0x4DF4B4u;
    // 0x4df4b4: 0x5240ffe4  beql        $s2, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x4DF4B4u;
    {
        const bool branch_taken_0x4df4b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4df4b4) {
            ctx->pc = 0x4DF4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF4B4u;
            // 0x4df4b8: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4df448;
        }
    }
    ctx->pc = 0x4DF4BCu;
label_4df4bc:
    // 0x4df4bc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4df4bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4df4c0:
    // 0x4df4c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4df4c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4df4c4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4df4c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4df4c8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4df4c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4df4cc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4df4ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4df4d0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4df4d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4df4d4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4df4d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4df4d8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4df4d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4df4dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4df4dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4df4e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4DF4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DF4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF4E0u;
        // 0x4df4e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DF4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DF4E8u;
}

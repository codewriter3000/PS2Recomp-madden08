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

// Function: FUN_00307358
// Address: 0x307358 - 0x307450
void FUN_00307358_0x307358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00307358_0x307358");
#endif

    switch (ctx->pc) {
        case 0x307388u: goto label_307388;
        case 0x307394u: goto label_307394;
        case 0x3073b8u: goto label_3073b8;
        default: break;
    }

    ctx->pc = 0x307358u;

    // 0x307358: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x307358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x30735c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30735cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x307360: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x307360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x307364: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x307364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307368: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x307368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x30736c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30736cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307370: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x307370u;
    {
        const bool branch_taken_0x307370 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x307374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307370u;
        // 0x307374: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307370) {
            ctx->pc = 0x30739Cu;
            goto label_30739c;
        }
    }
    ctx->pc = 0x307378u;
    // 0x307378: 0x1220002f  beqz        $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x307378u;
    {
        const bool branch_taken_0x307378 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x30737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307378u;
        // 0x30737c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307378) {
            ctx->pc = 0x307438u;
            goto label_307438;
        }
    }
    ctx->pc = 0x307380u;
    // 0x307380: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x307380u;
    SET_GPR_U32(ctx, 31, 0x307388u);
    ctx->pc = 0x307384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307380u;
    // 0x307384: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x307380u, 0x307388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307388u;
label_307388:
    // 0x307388: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x307388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30738c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x30738Cu;
    SET_GPR_U32(ctx, 31, 0x307394u);
    ctx->pc = 0x307390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30738Cu;
    // 0x307390: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x30738Cu, 0x307394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307394u;
label_307394:
    // 0x307394: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x307394u;
    {
        const bool branch_taken_0x307394 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x307394) {
            ctx->pc = 0x3073A4u;
            goto label_3073a4;
        }
    }
    ctx->pc = 0x30739Cu;
label_30739c:
    // 0x30739c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x30739Cu;
    {
        const bool branch_taken_0x30739c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3073A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30739Cu;
        // 0x3073a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30739c) {
            ctx->pc = 0x307438u;
            goto label_307438;
        }
    }
    ctx->pc = 0x3073A4u;
label_3073a4:
    // 0x3073a4: 0x1a000023  blez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x3073A4u;
    {
        const bool branch_taken_0x3073a4 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x3073A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3073A4u;
        // 0x3073a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3073a4) {
            ctx->pc = 0x307434u;
            goto label_307434;
        }
    }
    ctx->pc = 0x3073ACu;
    // 0x3073ac: 0x2407002f  addiu       $a3, $zero, 0x2F
    ctx->pc = 0x3073acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x3073b0: 0x2461021  addu        $v0, $s2, $a2
    ctx->pc = 0x3073b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x3073b4: 0x0  nop
    ctx->pc = 0x3073b4u;
    // NOP
label_3073b8:
    // 0x3073b8: 0x2261821  addu        $v1, $s1, $a2
    ctx->pc = 0x3073b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x3073bc: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x3073bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3073c0: 0x80650000  lb          $a1, 0x0($v1)
    ctx->pc = 0x3073c0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3073c4: 0x10450017  beq         $v0, $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x3073C4u;
    {
        const bool branch_taken_0x3073c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x3073C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3073C4u;
        // 0x3073c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3073c4) {
            ctx->pc = 0x307424u;
            goto label_307424;
        }
    }
    ctx->pc = 0x3073CCu;
    // 0x3073cc: 0x2482ff9f  addiu       $v0, $a0, -0x61
    ctx->pc = 0x3073ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967199));
    // 0x3073d0: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3073d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3073d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3073D4u;
    {
        const bool branch_taken_0x3073d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3073D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3073D4u;
        // 0x3073d8: 0x2482ffe0  addiu       $v0, $a0, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3073d4) {
            ctx->pc = 0x3073E8u;
            goto label_3073e8;
        }
    }
    ctx->pc = 0x3073DCu;
    // 0x3073dc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x3073dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x3073e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3073E0u;
    {
        const bool branch_taken_0x3073e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3073E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3073E0u;
        // 0x3073e4: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3073e0) {
            ctx->pc = 0x3073F0u;
            goto label_3073f0;
        }
    }
    ctx->pc = 0x3073E8u;
label_3073e8:
    // 0x3073e8: 0x3882005c  xori        $v0, $a0, 0x5C
    ctx->pc = 0x3073e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)92);
    // 0x3073ec: 0xe2200a  movz        $a0, $a3, $v0
    ctx->pc = 0x3073ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 7));
label_3073f0:
    // 0x3073f0: 0x1085000c  beq         $a0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x3073F0u;
    {
        const bool branch_taken_0x3073f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x3073F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3073F0u;
        // 0x3073f4: 0x24a2ff9f  addiu       $v0, $a1, -0x61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3073f0) {
            ctx->pc = 0x307424u;
            goto label_307424;
        }
    }
    ctx->pc = 0x3073F8u;
    // 0x3073f8: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3073f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3073fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3073FCu;
    {
        const bool branch_taken_0x3073fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x307400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3073FCu;
        // 0x307400: 0x24a2ffe0  addiu       $v0, $a1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3073fc) {
            ctx->pc = 0x307410u;
            goto label_307410;
        }
    }
    ctx->pc = 0x307404u;
    // 0x307404: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x307404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x307408: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x307408u;
    {
        const bool branch_taken_0x307408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307408u;
        // 0x30740c: 0x21e03  sra         $v1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307408) {
            ctx->pc = 0x30741Cu;
            goto label_30741c;
        }
    }
    ctx->pc = 0x307410u;
label_307410:
    // 0x307410: 0x38a2005c  xori        $v0, $a1, 0x5C
    ctx->pc = 0x307410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)92);
    // 0x307414: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x307414u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307418: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x307418u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_30741c:
    // 0x30741c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x30741Cu;
    {
        const bool branch_taken_0x30741c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x307420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30741Cu;
        // 0x307420: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30741c) {
            ctx->pc = 0x307438u;
            goto label_307438;
        }
    }
    ctx->pc = 0x307424u;
label_307424:
    // 0x307424: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x307424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x307428: 0xd0102a  slt         $v0, $a2, $s0
    ctx->pc = 0x307428u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x30742c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x30742Cu;
    {
        const bool branch_taken_0x30742c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30742Cu;
        // 0x307430: 0x2461021  addu        $v0, $s2, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30742c) {
            ctx->pc = 0x3073B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3073b8;
        }
    }
    ctx->pc = 0x307434u;
label_307434:
    // 0x307434: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x307434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_307438:
    // 0x307438: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x307438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30743c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30743cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x307440: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x307440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x307444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x307444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x307448: 0x3e00008  jr          $ra
    ctx->pc = 0x307448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307448u;
        // 0x30744c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x307450u;
}

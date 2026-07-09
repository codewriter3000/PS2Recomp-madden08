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

// Function: FUN_005932a0
// Address: 0x5932a0 - 0x593380
void FUN_005932a0_0x5932a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005932a0_0x5932a0");
#endif

    switch (ctx->pc) {
        case 0x5932c8u: goto label_5932c8;
        case 0x5932d4u: goto label_5932d4;
        case 0x593308u: goto label_593308;
        case 0x59331cu: goto label_59331c;
        case 0x593320u: goto label_593320;
        default: break;
    }

    ctx->pc = 0x5932a0u;

    // 0x5932a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5932a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5932a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5932a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5932a8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5932a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5932ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5932acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5932b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5932b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5932b4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5932b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5932b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5932b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5932bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5932bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5932c0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5932C0u;
    SET_GPR_U32(ctx, 31, 0x5932C8u);
    ctx->pc = 0x5932C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5932C0u;
    // 0x5932c4: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5932C0u, 0x5932C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5932C8u;
label_5932c8:
    // 0x5932c8: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x5932c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5932cc: 0xc151454  jal         func_545150
    ctx->pc = 0x5932CCu;
    SET_GPR_U32(ctx, 31, 0x5932D4u);
    ctx->pc = 0x5932D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5932CCu;
    // 0x5932d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5932CCu, 0x5932D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5932D4u;
label_5932d4:
    // 0x5932d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5932d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5932d8: 0x10a00021  beqz        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x5932D8u;
    {
        const bool branch_taken_0x5932d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5932DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5932D8u;
        // 0x5932dc: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5932d8) {
            ctx->pc = 0x593360u;
            goto label_593360;
        }
    }
    ctx->pc = 0x5932E0u;
    // 0x5932e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5932e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5932e4: 0x8c504a90  lw          $s0, 0x4A90($v0)
    ctx->pc = 0x5932e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19088)));
    // 0x5932e8: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x5932E8u;
    {
        const bool branch_taken_0x5932e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5932ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5932E8u;
        // 0x5932ec: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5932e8) {
            ctx->pc = 0x59331Cu;
            goto label_59331c;
        }
    }
    ctx->pc = 0x5932F0u;
    // 0x5932f0: 0x8e0300c4  lw          $v1, 0xC4($s0)
    ctx->pc = 0x5932f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x5932f4: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5932F4u;
    {
        const bool branch_taken_0x5932f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5932f4) {
            ctx->pc = 0x5932F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5932F4u;
            // 0x5932f8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593320u;
            goto label_593320;
        }
    }
    ctx->pc = 0x5932FCu;
    // 0x5932fc: 0x50650016  beql        $v1, $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5932FCu;
    {
        const bool branch_taken_0x5932fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x5932fc) {
            ctx->pc = 0x593300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5932FCu;
            // 0x593300: 0x92110030  lbu         $s1, 0x30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593358u;
            goto label_593358;
        }
    }
    ctx->pc = 0x593304u;
    // 0x593304: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x593304u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_593308:
    // 0x593308: 0x54520005  bnel        $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x593308u;
    {
        const bool branch_taken_0x593308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x593308) {
            ctx->pc = 0x59330Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593308u;
            // 0x59330c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593320u;
            goto label_593320;
        }
    }
    ctx->pc = 0x593310u;
    // 0x593310: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x593310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x593314: 0x52620001  beql        $s3, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x593314u;
    {
        const bool branch_taken_0x593314 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x593314) {
            ctx->pc = 0x593318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593314u;
            // 0x593318: 0x92130030  lbu         $s3, 0x30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59331Cu;
            goto label_59331c;
        }
    }
    ctx->pc = 0x59331Cu;
label_59331c:
    // 0x59331c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x59331cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_593320:
    // 0x593320: 0x2c820009  sltiu       $v0, $a0, 0x9
    ctx->pc = 0x593320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x593324: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x593324u;
    {
        const bool branch_taken_0x593324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x593328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593324u;
        // 0x593328: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593324) {
            ctx->pc = 0x593358u;
            goto label_593358;
        }
    }
    ctx->pc = 0x59332Cu;
    // 0x59332c: 0x24c34a90  addiu       $v1, $a2, 0x4A90
    ctx->pc = 0x59332cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 19088));
    // 0x593330: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x593330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x593334: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x593334u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x593338: 0x5200fff9  beql        $s0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x593338u;
    {
        const bool branch_taken_0x593338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x593338) {
            ctx->pc = 0x59333Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593338u;
            // 0x59333c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_593320;
        }
    }
    ctx->pc = 0x593340u;
    // 0x593340: 0x8e0200c4  lw          $v0, 0xC4($s0)
    ctx->pc = 0x593340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x593344: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x593344u;
    {
        const bool branch_taken_0x593344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x593348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593344u;
        // 0x593348: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593344) {
            ctx->pc = 0x59331Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59331c;
        }
    }
    ctx->pc = 0x59334Cu;
    // 0x59334c: 0x5445ffee  bnel        $v0, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x59334Cu;
    {
        const bool branch_taken_0x59334c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x59334c) {
            ctx->pc = 0x593350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59334Cu;
            // 0x593350: 0x90620001  lbu         $v0, 0x1($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_593308;
        }
    }
    ctx->pc = 0x593354u;
    // 0x593354: 0x92110030  lbu         $s1, 0x30($s0)
    ctx->pc = 0x593354u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
label_593358:
    // 0x593358: 0x3a220008  xori        $v0, $s1, 0x8
    ctx->pc = 0x593358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)8);
    // 0x59335c: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x59335cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_593360:
    // 0x593360: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x593360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593364: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x593364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x593368: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x593368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59336c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59336cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x593370: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x593370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x593374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x593374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x593378: 0x3e00008  jr          $ra
    ctx->pc = 0x593378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593378u;
        // 0x59337c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x593380u;
}

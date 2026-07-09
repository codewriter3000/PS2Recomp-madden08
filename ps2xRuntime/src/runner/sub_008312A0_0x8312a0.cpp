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

// Function: sub_008312A0
// Address: 0x8312a0 - 0x831358
void sub_008312A0_0x8312a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008312A0_0x8312a0");
#endif

    switch (ctx->pc) {
        case 0x8312e4u: goto label_8312e4;
        case 0x831308u: goto label_831308;
        case 0x831310u: goto label_831310;
        case 0x831328u: goto label_831328;
        case 0x831330u: goto label_831330;
        default: break;
    }

    ctx->pc = 0x8312a0u;

label_8312a0:
    // 0x8312a0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x8312a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8312a4: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x8312a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x8312a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8312A8u;
    {
        const bool branch_taken_0x8312a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8312ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8312A8u;
        // 0x8312ac: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8312a8) {
            ctx->pc = 0x8312BCu;
            goto label_8312bc;
        }
    }
    ctx->pc = 0x8312B0u;
    // 0x8312b0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x8312b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x8312b4: 0x820c472  j           func_8311C8
    ctx->pc = 0x8312B4u;
    ctx->pc = 0x8312B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8312B4u;
    // 0x8312b8: 0xa0620003  sb          $v0, 0x3($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8311C8u;
    FUN_008311c8_0x8311c8(rdram, ctx, runtime); return;
    ctx->pc = 0x8312BCu;
label_8312bc:
    // 0x8312bc: 0x3e00008  jr          $ra
    ctx->pc = 0x8312BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8312C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8312BCu;
        // 0x8312c0: 0xa0620003  sb          $v0, 0x3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8312BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8312C4u;
    // 0x8312c4: 0x0  nop
    ctx->pc = 0x8312c4u;
    // NOP
    // 0x8312c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8312c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8312cc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8312ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8312d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8312d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8312d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8312d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8312d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8312d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8312dc: 0xc20c410  jal         func_831040
    ctx->pc = 0x8312DCu;
    SET_GPR_U32(ctx, 31, 0x8312E4u);
    ctx->pc = 0x8312E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8312DCu;
    // 0x8312e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831040u, 0x8312DCu, 0x8312E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8312E4u;
label_8312e4:
    // 0x8312e4: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x8312e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x8312e8: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x8312e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x8312ec: 0x602000e  bltzl       $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x8312ECu;
    {
        const bool branch_taken_0x8312ec = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x8312ec) {
            ctx->pc = 0x8312F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8312ECu;
            // 0x8312f0: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831328u;
            goto label_831328;
        }
    }
    ctx->pc = 0x8312F4u;
    // 0x8312f4: 0x2a02003c  slti        $v0, $s0, 0x3C
    ctx->pc = 0x8312f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x8312f8: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x8312F8u;
    {
        const bool branch_taken_0x8312f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8312f8) {
            ctx->pc = 0x8312FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8312F8u;
            // 0x8312fc: 0xa2300002  sb          $s0, 0x2($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83133Cu;
            goto label_83133c;
        }
    }
    ctx->pc = 0x831300u;
    // 0x831300: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x831300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831304: 0x0  nop
    ctx->pc = 0x831304u;
    // NOP
label_831308:
    // 0x831308: 0xc20c49c  jal         func_831270
    ctx->pc = 0x831308u;
    SET_GPR_U32(ctx, 31, 0x831310u);
    ctx->pc = 0x83130Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831308u;
    // 0x83130c: 0x2610ffc4  addiu       $s0, $s0, -0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831270u, 0x831308u, 0x831310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831310u;
label_831310:
    // 0x831310: 0x2a02003c  slti        $v0, $s0, 0x3C
    ctx->pc = 0x831310u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x831314: 0x1040fffc  beqz        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x831314u;
    {
        const bool branch_taken_0x831314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x831318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831314u;
        // 0x831318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831314) {
            ctx->pc = 0x831308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_831308;
        }
    }
    ctx->pc = 0x83131Cu;
    // 0x83131c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x83131Cu;
    {
        const bool branch_taken_0x83131c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83131Cu;
        // 0x831320: 0xa2300002  sb          $s0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83131c) {
            ctx->pc = 0x831340u;
            goto label_831340;
        }
    }
    ctx->pc = 0x831324u;
    // 0x831324: 0x0  nop
    ctx->pc = 0x831324u;
    // NOP
label_831328:
    // 0x831328: 0xc20c4a8  jal         func_8312A0
    ctx->pc = 0x831328u;
    SET_GPR_U32(ctx, 31, 0x831330u);
    ctx->pc = 0x83132Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831328u;
    // 0x83132c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8312A0u;
    goto label_8312a0;
    ctx->pc = 0x831330u;
label_831330:
    // 0x831330: 0x602fffd  bltzl       $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x831330u;
    {
        const bool branch_taken_0x831330 = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x831330) {
            ctx->pc = 0x831334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831330u;
            // 0x831334: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_831328;
        }
    }
    ctx->pc = 0x831338u;
    // 0x831338: 0xa2300002  sb          $s0, 0x2($s1)
    ctx->pc = 0x831338u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
label_83133c:
    // 0x83133c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83133cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_831340:
    // 0x831340: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x831340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x831344: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x831344u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x831348: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x831348u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83134c: 0x820c42a  j           func_8310A8
    ctx->pc = 0x83134Cu;
    ctx->pc = 0x831350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83134Cu;
    // 0x831350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8310A8u;
    FUN_008310a8_0x8310a8(rdram, ctx, runtime); return;
    ctx->pc = 0x831354u;
    // 0x831354: 0x0  nop
    ctx->pc = 0x831354u;
    // NOP
}

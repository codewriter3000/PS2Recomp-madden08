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

// Function: sub_00578130
// Address: 0x578130 - 0x578260
void sub_00578130_0x578130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00578130_0x578130");
#endif

    switch (ctx->pc) {
        case 0x578160u: goto label_578160;
        case 0x578168u: goto label_578168;
        case 0x5781a0u: goto label_5781a0;
        case 0x5781a8u: goto label_5781a8;
        case 0x5781d8u: goto label_5781d8;
        case 0x5781e4u: goto label_5781e4;
        case 0x578210u: goto label_578210;
        case 0x578220u: goto label_578220;
        default: break;
    }

    ctx->pc = 0x578130u;

    // 0x578130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x578130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x578134: 0x8f8492f4  lw          $a0, -0x6D0C($gp)
    ctx->pc = 0x578134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x578138: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x578138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57813c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57813cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x578140: 0x1080003a  beqz        $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x578140u;
    {
        const bool branch_taken_0x578140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x578144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578140u;
        // 0x578144: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578140) {
            ctx->pc = 0x57822Cu;
            goto label_57822c;
        }
    }
    ctx->pc = 0x578148u;
    // 0x578148: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x578148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x57814c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57814cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x578150: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x578150u;
    {
        const bool branch_taken_0x578150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x578154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578150u;
        // 0x578154: 0x8c910000  lw          $s1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578150) {
            ctx->pc = 0x57817Cu;
            goto label_57817c;
        }
    }
    ctx->pc = 0x578158u;
    // 0x578158: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x578158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x57815c: 0x0  nop
    ctx->pc = 0x57815cu;
    // NOP
label_578160:
    // 0x578160: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x578160u;
    SET_GPR_U32(ctx, 31, 0x578168u);
    ctx->pc = 0x578164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578160u;
    // 0x578164: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x578160u, 0x578168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578168u;
label_578168:
    // 0x578168: 0x0  nop
    ctx->pc = 0x578168u;
    // NOP
    // 0x57816c: 0x0  nop
    ctx->pc = 0x57816cu;
    // NOP
    // 0x578170: 0x0  nop
    ctx->pc = 0x578170u;
    // NOP
    // 0x578174: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x578174u;
    {
        const bool branch_taken_0x578174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x578174) {
            ctx->pc = 0x578178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578174u;
            // 0x578178: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_578160;
        }
    }
    ctx->pc = 0x57817Cu;
label_57817c:
    // 0x57817c: 0x8f8492f4  lw          $a0, -0x6D0C($gp)
    ctx->pc = 0x57817cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x578180: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x578180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x578184: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x578184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x578188: 0x14430029  bne         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x578188u;
    {
        const bool branch_taken_0x578188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x57818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578188u;
        // 0x57818c: 0x8f8392f4  lw          $v1, -0x6D0C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578188) {
            ctx->pc = 0x578230u;
            goto label_578230;
        }
    }
    ctx->pc = 0x578190u;
    // 0x578190: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x578190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x578194: 0x8c500120  lw          $s0, 0x120($v0)
    ctx->pc = 0x578194u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 288)));
    // 0x578198: 0xc206380  jal         func_818E00
    ctx->pc = 0x578198u;
    SET_GPR_U32(ctx, 31, 0x5781A0u);
    ctx->pc = 0x57819Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578198u;
    // 0x57819c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x578198u, 0x5781A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5781A0u;
label_5781a0:
    // 0x5781a0: 0xc128748  jal         func_4A1D20
    ctx->pc = 0x5781A0u;
    SET_GPR_U32(ctx, 31, 0x5781A8u);
    ctx->pc = 0x4A1D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1D20u, 0x5781A0u, 0x5781A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5781A8u;
label_5781a8:
    // 0x5781a8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5781A8u;
    {
        const bool branch_taken_0x5781a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5781ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5781A8u;
        // 0x5781ac: 0x3c080090  lui         $t0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5781a8) {
            ctx->pc = 0x5781ECu;
            goto label_5781ec;
        }
    }
    ctx->pc = 0x5781B0u;
    // 0x5781b0: 0x8f8592f4  lw          $a1, -0x6D0C($gp)
    ctx->pc = 0x5781b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x5781b4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5781b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5781b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5781b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5781bc: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x5781bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x5781c0: 0x25086a68  addiu       $t0, $t0, 0x6A68
    ctx->pc = 0x5781c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 27240));
    // 0x5781c4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x5781c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x5781c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5781c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5781cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5781ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5781d0: 0xc205b02  jal         func_816C08
    ctx->pc = 0x5781D0u;
    SET_GPR_U32(ctx, 31, 0x5781D8u);
    ctx->pc = 0x5781D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5781D0u;
    // 0x5781d4: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816C08u, 0x5781D0u, 0x5781D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5781D8u;
label_5781d8:
    // 0x5781d8: 0x8f8292f4  lw          $v0, -0x6D0C($gp)
    ctx->pc = 0x5781d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x5781dc: 0xc1d7178  jal         func_75C5E0
    ctx->pc = 0x5781DCu;
    SET_GPR_U32(ctx, 31, 0x5781E4u);
    ctx->pc = 0x5781E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5781DCu;
    // 0x5781e0: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C5E0u, 0x5781DCu, 0x5781E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5781E4u;
label_5781e4:
    // 0x5781e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5781E4u;
    {
        const bool branch_taken_0x5781e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5781E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5781E4u;
        // 0x5781e8: 0x8f8592f4  lw          $a1, -0x6D0C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5781e4) {
            ctx->pc = 0x578214u;
            goto label_578214;
        }
    }
    ctx->pc = 0x5781ECu;
label_5781ec:
    // 0x5781ec: 0x8f8292f4  lw          $v0, -0x6D0C($gp)
    ctx->pc = 0x5781ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x5781f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5781f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5781f4: 0x25086a68  addiu       $t0, $t0, 0x6A68
    ctx->pc = 0x5781f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 27240));
    // 0x5781f8: 0x24450004  addiu       $a1, $v0, 0x4
    ctx->pc = 0x5781f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5781fc: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x5781fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x578200: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x578200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578204: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x578204u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578208: 0xc205b02  jal         func_816C08
    ctx->pc = 0x578208u;
    SET_GPR_U32(ctx, 31, 0x578210u);
    ctx->pc = 0x57820Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578208u;
    // 0x57820c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816C08u, 0x578208u, 0x578210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578210u;
label_578210:
    // 0x578210: 0x8f8592f4  lw          $a1, -0x6D0C($gp)
    ctx->pc = 0x578210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
label_578214:
    // 0x578214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x578214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578218: 0xc15df70  jal         func_577DC0
    ctx->pc = 0x578218u;
    SET_GPR_U32(ctx, 31, 0x578220u);
    ctx->pc = 0x57821Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578218u;
    // 0x57821c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577DC0u, 0x578218u, 0x578220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578220u;
label_578220:
    // 0x578220: 0x8f8392f4  lw          $v1, -0x6D0C($gp)
    ctx->pc = 0x578220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x578224: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x578224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x578228: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x578228u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
label_57822c:
    // 0x57822c: 0x8f8392f4  lw          $v1, -0x6D0C($gp)
    ctx->pc = 0x57822cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
label_578230:
    // 0x578230: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x578230u;
    {
        const bool branch_taken_0x578230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x578234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578230u;
        // 0x578234: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578230) {
            ctx->pc = 0x578244u;
            goto label_578244;
        }
    }
    ctx->pc = 0x578238u;
    // 0x578238: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x578238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x57823c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x57823cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x578240: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x578240u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_578244:
    // 0x578244: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x578244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x578248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x578248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57824c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57824cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578250: 0x3e00008  jr          $ra
    ctx->pc = 0x578250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578250u;
        // 0x578254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578258u;
    // 0x578258: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x578258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x57825c: 0x0  nop
    ctx->pc = 0x57825cu;
    // NOP
}

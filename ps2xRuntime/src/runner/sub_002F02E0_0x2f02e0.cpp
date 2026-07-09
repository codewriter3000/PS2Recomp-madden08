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

// Function: sub_002F02E0
// Address: 0x2f02e0 - 0x2f0420
void sub_002F02E0_0x2f02e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F02E0_0x2f02e0");
#endif

    switch (ctx->pc) {
        case 0x2f0328u: goto label_2f0328;
        case 0x2f033cu: goto label_2f033c;
        case 0x2f0398u: goto label_2f0398;
        case 0x2f03c4u: goto label_2f03c4;
        case 0x2f03f4u: goto label_2f03f4;
        default: break;
    }

    ctx->pc = 0x2f02e0u;

    // 0x2f02e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2f02e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2f02e4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2f02e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2f02e8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2f02e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2f02ec: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2f02ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2f02f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f02f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f02f4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2f02f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2f02f8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2f02f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2f02fc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2f02fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0300: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2f0300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2f0304: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2f0304u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0308: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2f0308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x2f030c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2f030cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f0310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f0314: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x2f0314u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2f0318: 0x8e830048  lw          $v1, 0x48($s4)
    ctx->pc = 0x2f0318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x2f031c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2f031cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2f0320: 0xc0bb726  jal         func_2EDC98
    ctx->pc = 0x2F0320u;
    SET_GPR_U32(ctx, 31, 0x2F0328u);
    ctx->pc = 0x2F0324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0320u;
    // 0x2f0324: 0x24520008  addiu       $s2, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EDC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EDC98u, 0x2F0320u, 0x2F0328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0328u;
label_2f0328:
    // 0x2f0328: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f0328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f032c: 0x12150010  beq         $s0, $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F032Cu;
    {
        const bool branch_taken_0x2f032c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x2F0330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F032Cu;
        // 0x2f0330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f032c) {
            ctx->pc = 0x2F0370u;
            goto label_2f0370;
        }
    }
    ctx->pc = 0x2F0334u;
    // 0x2f0334: 0xc0bc08c  jal         func_2F0230
    ctx->pc = 0x2F0334u;
    SET_GPR_U32(ctx, 31, 0x2F033Cu);
    ctx->pc = 0x2F0338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0334u;
    // 0x2f0338: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0230u, 0x2F0334u, 0x2F033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F033Cu;
label_2f033c:
    // 0x2f033c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2f033cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0340: 0x1275000b  beq         $s3, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x2F0340u;
    {
        const bool branch_taken_0x2f0340 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 21));
        ctx->pc = 0x2F0344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0340u;
        // 0x2f0344: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0340) {
            ctx->pc = 0x2F0370u;
            goto label_2f0370;
        }
    }
    ctx->pc = 0x2F0348u;
    // 0x2f0348: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x2f0348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2f034c: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x2f034cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2f0350: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f0350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f0354: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2f0354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2f0358: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x2f0358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2f035c: 0x24910008  addiu       $s1, $a0, 0x8
    ctx->pc = 0x2f035cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x2f0360: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2f0360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2f0364: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2f0364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2f0368: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2f0368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2f036c: 0x24720008  addiu       $s2, $v1, 0x8
    ctx->pc = 0x2f036cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2f0370:
    // 0x2f0370: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2f0370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2f0374: 0x1840001a  blez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2F0374u;
    {
        const bool branch_taken_0x2f0374 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F0378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0374u;
        // 0x2f0378: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0374) {
            ctx->pc = 0x2F03E0u;
            goto label_2f03e0;
        }
    }
    ctx->pc = 0x2F037Cu;
    // 0x2f037c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x2f037cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2f0380: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2f0380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f0384: 0x18400015  blez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2F0384u;
    {
        const bool branch_taken_0x2f0384 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F0388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0384u;
        // 0x2f0388: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0384) {
            ctx->pc = 0x2F03DCu;
            goto label_2f03dc;
        }
    }
    ctx->pc = 0x2F038Cu;
    // 0x2f038c: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x2f038cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f0390: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x2f0390u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2f0394: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2f0394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f0398:
    // 0x2f0398: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2f0398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2f039c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f039cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f03a0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2f03a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f03a4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2f03a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f03a8: 0x54560007  bnel        $v0, $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F03A8u;
    {
        const bool branch_taken_0x2f03a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x2f03a8) {
            ctx->pc = 0x2F03ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F03A8u;
            // 0x2f03ac: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F03C8u;
            goto label_2f03c8;
        }
    }
    ctx->pc = 0x2F03B0u;
    // 0x2f03b0: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x2f03b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2f03b4: 0x10d50003  beq         $a2, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F03B4u;
    {
        const bool branch_taken_0x2f03b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 21));
        ctx->pc = 0x2F03B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F03B4u;
        // 0x2f03b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f03b4) {
            ctx->pc = 0x2F03C4u;
            goto label_2f03c4;
        }
    }
    ctx->pc = 0x2F03BCu;
    // 0x2f03bc: 0xc0bc108  jal         func_2F0420
    ctx->pc = 0x2F03BCu;
    SET_GPR_U32(ctx, 31, 0x2F03C4u);
    ctx->pc = 0x2F03C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F03BCu;
    // 0x2f03c0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0420u, 0x2F03BCu, 0x2F03C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F03C4u;
label_2f03c4:
    // 0x2f03c4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x2f03c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2f03c8:
    // 0x2f03c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f03c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2f03cc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2f03ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f03d0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f03d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2f03d4: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2F03D4u;
    {
        const bool branch_taken_0x2f03d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f03d4) {
            ctx->pc = 0x2F03D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F03D4u;
            // 0x2f03d8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0398;
        }
    }
    ctx->pc = 0x2F03DCu;
label_2f03dc:
    // 0x2f03dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2f03dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f03e0:
    // 0x2f03e0: 0x12620004  beq         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F03E0u;
    {
        const bool branch_taken_0x2f03e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F03E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F03E0u;
        // 0x2f03e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f03e0) {
            ctx->pc = 0x2F03F4u;
            goto label_2f03f4;
        }
    }
    ctx->pc = 0x2F03E8u;
    // 0x2f03e8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2f03e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f03ec: 0xc0bc108  jal         func_2F0420
    ctx->pc = 0x2F03ECu;
    SET_GPR_U32(ctx, 31, 0x2F03F4u);
    ctx->pc = 0x2F03F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F03ECu;
    // 0x2f03f0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0420u, 0x2F03ECu, 0x2F03F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F03F4u;
label_2f03f4:
    // 0x2f03f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2f03f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2f03f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2f03f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f03fc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2f03fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f0400: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2f0400u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f0404: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2f0404u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f0408: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2f0408u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f040c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2f040cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f0410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f0410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f0414: 0x3e00008  jr          $ra
    ctx->pc = 0x2F0414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F0418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0414u;
        // 0x2f0418: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F041Cu;
    // 0x2f041c: 0x0  nop
    ctx->pc = 0x2f041cu;
    // NOP
}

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

// Function: FUN_00565670
// Address: 0x565670 - 0x565780
void FUN_00565670_0x565670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00565670_0x565670");
#endif

    switch (ctx->pc) {
        case 0x5656e4u: goto label_5656e4;
        case 0x5656fcu: goto label_5656fc;
        case 0x565710u: goto label_565710;
        case 0x565720u: goto label_565720;
        case 0x565730u: goto label_565730;
        case 0x565740u: goto label_565740;
        case 0x565750u: goto label_565750;
        case 0x565764u: goto label_565764;
        default: break;
    }

    ctx->pc = 0x565670u;

    // 0x565670: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x565670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x565674: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x565674u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x565678: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x565678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x56567c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56567cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x565680: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x565680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x565684: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x565684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565688: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x565688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x56568c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x56568cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565690: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x565690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x565694: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x565694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x565698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56569c: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x56569Cu;
    {
        const bool branch_taken_0x56569c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5656A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56569Cu;
        // 0x5656a0: 0x309300ff  andi        $s3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56569c) {
            ctx->pc = 0x5656ECu;
            goto label_5656ec;
        }
    }
    ctx->pc = 0x5656A4u;
    // 0x5656a4: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x5656a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5656a8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5656A8u;
    {
        const bool branch_taken_0x5656a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5656a8) {
            ctx->pc = 0x5656ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5656A8u;
            // 0x5656ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5656C0u;
            goto label_5656c0;
        }
    }
    ctx->pc = 0x5656B0u;
    // 0x5656b0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5656B0u;
    {
        const bool branch_taken_0x5656b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5656B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656B0u;
        // 0x5656b4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5656b0) {
            ctx->pc = 0x5656D8u;
            goto label_5656d8;
        }
    }
    ctx->pc = 0x5656B8u;
    // 0x5656b8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5656B8u;
    {
        const bool branch_taken_0x5656b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5656b8) {
            ctx->pc = 0x565740u;
            goto label_565740;
        }
    }
    ctx->pc = 0x5656C0u;
label_5656c0:
    // 0x5656c0: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5656C0u;
    {
        const bool branch_taken_0x5656c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5656C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656C0u;
        // 0x5656c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5656c0) {
            ctx->pc = 0x565704u;
            goto label_565704;
        }
    }
    ctx->pc = 0x5656C8u;
    // 0x5656c8: 0x10a20017  beq         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5656C8u;
    {
        const bool branch_taken_0x5656c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5656CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656C8u;
        // 0x5656cc: 0x8f849140  lw          $a0, -0x6EC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938944)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5656c8) {
            ctx->pc = 0x565728u;
            goto label_565728;
        }
    }
    ctx->pc = 0x5656D0u;
    // 0x5656d0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5656D0u;
    {
        const bool branch_taken_0x5656d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5656d0) {
            ctx->pc = 0x565740u;
            goto label_565740;
        }
    }
    ctx->pc = 0x5656D8u;
label_5656d8:
    // 0x5656d8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x5656d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x5656dc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5656DCu;
    SET_GPR_U32(ctx, 31, 0x5656E4u);
    ctx->pc = 0x5656E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5656DCu;
    // 0x5656e0: 0x8f849134  lw          $a0, -0x6ECC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938932)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5656DCu, 0x5656E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5656E4u;
label_5656e4:
    // 0x5656e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5656E4u;
    {
        const bool branch_taken_0x5656e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5656E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656E4u;
        // 0x5656e8: 0x8f859134  lw          $a1, -0x6ECC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5656e4) {
            ctx->pc = 0x565714u;
            goto label_565714;
        }
    }
    ctx->pc = 0x5656ECu;
label_5656ec:
    // 0x5656ec: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x5656ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5656f0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x5656f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x5656f4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5656F4u;
    SET_GPR_U32(ctx, 31, 0x5656FCu);
    ctx->pc = 0x5656F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5656F4u;
    // 0x5656f8: 0x8f849138  lw          $a0, -0x6EC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938936)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5656F4u, 0x5656FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5656FCu;
label_5656fc:
    // 0x5656fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5656FCu;
    {
        const bool branch_taken_0x5656fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656FCu;
        // 0x565700: 0x8f859138  lw          $a1, -0x6EC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5656fc) {
            ctx->pc = 0x565714u;
            goto label_565714;
        }
    }
    ctx->pc = 0x565704u;
label_565704:
    // 0x565704: 0x8f84913c  lw          $a0, -0x6EC4($gp)
    ctx->pc = 0x565704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938940)));
    // 0x565708: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565708u;
    SET_GPR_U32(ctx, 31, 0x565710u);
    ctx->pc = 0x56570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565708u;
    // 0x56570c: 0x24120080  addiu       $s2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565708u, 0x565710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565710u;
label_565710:
    // 0x565710: 0x8f85913c  lw          $a1, -0x6EC4($gp)
    ctx->pc = 0x565710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938940)));
label_565714:
    // 0x565714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565718: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x565718u;
    SET_GPR_U32(ctx, 31, 0x565720u);
    ctx->pc = 0x56571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565718u;
    // 0x56571c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565718u, 0x565720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565720u;
label_565720:
    // 0x565720: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x565720u;
    {
        const bool branch_taken_0x565720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565720) {
            ctx->pc = 0x565740u;
            goto label_565740;
        }
    }
    ctx->pc = 0x565728u;
label_565728:
    // 0x565728: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565728u;
    SET_GPR_U32(ctx, 31, 0x565730u);
    ctx->pc = 0x56572Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565728u;
    // 0x56572c: 0x2412007f  addiu       $s2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565728u, 0x565730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565730u;
label_565730:
    // 0x565730: 0x8f859140  lw          $a1, -0x6EC0($gp)
    ctx->pc = 0x565730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938944)));
    // 0x565734: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565738: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x565738u;
    SET_GPR_U32(ctx, 31, 0x565740u);
    ctx->pc = 0x56573Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565738u;
    // 0x56573c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565738u, 0x565740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565740u;
label_565740:
    // 0x565740: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x565740u;
    {
        const bool branch_taken_0x565740 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x565744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565740u;
        // 0x565744: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565740) {
            ctx->pc = 0x565768u;
            goto label_565768;
        }
    }
    ctx->pc = 0x565748u;
    // 0x565748: 0xc15912c  jal         func_5644B0
    ctx->pc = 0x565748u;
    SET_GPR_U32(ctx, 31, 0x565750u);
    ctx->pc = 0x56574Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565748u;
    // 0x56574c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x565748u, 0x565750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565750u;
label_565750:
    // 0x565750: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565754: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565758: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x565758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56575c: 0xc159172  jal         func_5645C8
    ctx->pc = 0x56575Cu;
    SET_GPR_U32(ctx, 31, 0x565764u);
    ctx->pc = 0x565760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56575Cu;
    // 0x565760: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x56575Cu, 0x565764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565764u;
label_565764:
    // 0x565764: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x565764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_565768:
    // 0x565768: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x565768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56576c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x56576cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x565770: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x565770u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x565774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x565778: 0x3e00008  jr          $ra
    ctx->pc = 0x565778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565778u;
        // 0x56577c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565780u;
}

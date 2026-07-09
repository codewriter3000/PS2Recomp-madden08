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

// Function: FUN_001e7930
// Address: 0x1e7930 - 0x1e79f8
void FUN_001e7930_0x1e7930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e7930_0x1e7930");
#endif

    switch (ctx->pc) {
        case 0x1e7930u: goto label_1e7930;
        case 0x1e7934u: goto label_1e7934;
        case 0x1e7938u: goto label_1e7938;
        case 0x1e793cu: goto label_1e793c;
        case 0x1e7940u: goto label_1e7940;
        case 0x1e7944u: goto label_1e7944;
        case 0x1e7948u: goto label_1e7948;
        case 0x1e794cu: goto label_1e794c;
        case 0x1e7950u: goto label_1e7950;
        case 0x1e7954u: goto label_1e7954;
        case 0x1e7958u: goto label_1e7958;
        case 0x1e795cu: goto label_1e795c;
        case 0x1e7960u: goto label_1e7960;
        case 0x1e7964u: goto label_1e7964;
        case 0x1e7968u: goto label_1e7968;
        case 0x1e796cu: goto label_1e796c;
        case 0x1e7970u: goto label_1e7970;
        case 0x1e7974u: goto label_1e7974;
        case 0x1e7978u: goto label_1e7978;
        case 0x1e797cu: goto label_1e797c;
        case 0x1e7980u: goto label_1e7980;
        case 0x1e7984u: goto label_1e7984;
        case 0x1e7988u: goto label_1e7988;
        case 0x1e798cu: goto label_1e798c;
        case 0x1e7990u: goto label_1e7990;
        case 0x1e7994u: goto label_1e7994;
        case 0x1e7998u: goto label_1e7998;
        case 0x1e799cu: goto label_1e799c;
        case 0x1e79a0u: goto label_1e79a0;
        case 0x1e79a4u: goto label_1e79a4;
        case 0x1e79a8u: goto label_1e79a8;
        case 0x1e79acu: goto label_1e79ac;
        case 0x1e79b0u: goto label_1e79b0;
        case 0x1e79b4u: goto label_1e79b4;
        case 0x1e79b8u: goto label_1e79b8;
        case 0x1e79bcu: goto label_1e79bc;
        case 0x1e79c0u: goto label_1e79c0;
        case 0x1e79c4u: goto label_1e79c4;
        case 0x1e79c8u: goto label_1e79c8;
        case 0x1e79ccu: goto label_1e79cc;
        case 0x1e79d0u: goto label_1e79d0;
        case 0x1e79d4u: goto label_1e79d4;
        case 0x1e79d8u: goto label_1e79d8;
        case 0x1e79dcu: goto label_1e79dc;
        case 0x1e79e0u: goto label_1e79e0;
        case 0x1e79e4u: goto label_1e79e4;
        case 0x1e79e8u: goto label_1e79e8;
        case 0x1e79ecu: goto label_1e79ec;
        case 0x1e79f0u: goto label_1e79f0;
        case 0x1e79f4u: goto label_1e79f4;
        default: break;
    }

    ctx->pc = 0x1e7930u;

label_1e7930:
    // 0x1e7930: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e7930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1e7934:
    // 0x1e7934: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e7934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1e7938:
    // 0x1e7938: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e7938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1e793c:
    // 0x1e793c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e793cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e7940:
    // 0x1e7940: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1e7940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1e7944:
    // 0x1e7944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e7944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e7948:
    // 0x1e7948: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e7948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e794c:
    // 0x1e794c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e794cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e7950:
    // 0x1e7950: 0x24a5ba78  addiu       $a1, $a1, -0x4588
    ctx->pc = 0x1e7950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949496));
label_1e7954:
    // 0x1e7954: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1e7954u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_1e7958:
    // 0x1e7958: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x1e7958u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_1e795c:
    // 0x1e795c: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x1e795cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
label_1e7960:
    // 0x1e7960: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e7960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1e7964:
    // 0x1e7964: 0xc1ff91c  jal         func_7FE470
label_1e7968:
    if (ctx->pc == 0x1E7968u) {
        ctx->pc = 0x1E7968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7964u;
        // 0x1e7968: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E796Cu;
        goto label_1e796c;
    }
    ctx->pc = 0x1E7964u;
    SET_GPR_U32(ctx, 31, 0x1E796Cu);
    ctx->pc = 0x1E7968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7964u;
    // 0x1e7968: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7964u, 0x1E796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E796Cu;
label_1e796c:
    // 0x1e796c: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
label_1e7970:
    if (ctx->pc == 0x1E7970u) {
        ctx->pc = 0x1E7970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E796Cu;
        // 0x1e7970: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7974u;
        goto label_1e7974;
    }
    ctx->pc = 0x1E796Cu;
    {
        const bool branch_taken_0x1e796c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e796c) {
            ctx->pc = 0x1E7970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E796Cu;
            // 0x1e7970: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E79E8u;
            goto label_1e79e8;
        }
    }
    ctx->pc = 0x1E7974u;
label_1e7974:
    // 0x1e7974: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1e7974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1e7978:
    // 0x1e7978: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1e7978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1e797c:
    // 0x1e797c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1e7980:
    if (ctx->pc == 0x1E7980u) {
        ctx->pc = 0x1E7980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E797Cu;
        // 0x1e7980: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7984u;
        goto label_1e7984;
    }
    ctx->pc = 0x1E797Cu;
    {
        const bool branch_taken_0x1e797c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E7980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E797Cu;
        // 0x1e7980: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e797c) {
            ctx->pc = 0x1E799Cu;
            goto label_1e799c;
        }
    }
    ctx->pc = 0x1E7984u;
label_1e7984:
    // 0x1e7984: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1e7984u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1e7988:
    // 0x1e7988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e7988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e798c:
    // 0x1e798c: 0xc079e88  jal         func_1E7A20
label_1e7990:
    if (ctx->pc == 0x1E7990u) {
        ctx->pc = 0x1E7990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E798Cu;
        // 0x1e7990: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7994u;
        goto label_1e7994;
    }
    ctx->pc = 0x1E798Cu;
    SET_GPR_U32(ctx, 31, 0x1E7994u);
    ctx->pc = 0x1E7990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E798Cu;
    // 0x1e7990: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A20u, 0x1E798Cu, 0x1E7994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7994u;
label_1e7994:
    // 0x1e7994: 0x10000006  b           . + 4 + (0x6 << 2)
label_1e7998:
    if (ctx->pc == 0x1E7998u) {
        ctx->pc = 0x1E799Cu;
        goto label_1e799c;
    }
    ctx->pc = 0x1E7994u;
    {
        const bool branch_taken_0x1e7994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7994) {
            ctx->pc = 0x1E79B0u;
            goto label_1e79b0;
        }
    }
    ctx->pc = 0x1E799Cu;
label_1e799c:
    // 0x1e799c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e799cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e79a0:
    // 0x1e79a0: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x1e79a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1e79a4:
    // 0x1e79a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e79a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e79a8:
    // 0x1e79a8: 0xc079e80  jal         func_1E7A00
label_1e79ac:
    if (ctx->pc == 0x1E79ACu) {
        ctx->pc = 0x1E79ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79A8u;
        // 0x1e79ac: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E79B0u;
        goto label_1e79b0;
    }
    ctx->pc = 0x1E79A8u;
    SET_GPR_U32(ctx, 31, 0x1E79B0u);
    ctx->pc = 0x1E79ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E79A8u;
    // 0x1e79ac: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A00u, 0x1E79A8u, 0x1E79B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E79B0u;
label_1e79b0:
    // 0x1e79b0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_1e79b4:
    if (ctx->pc == 0x1E79B4u) {
        ctx->pc = 0x1E79B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79B0u;
        // 0x1e79b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E79B8u;
        goto label_1e79b8;
    }
    ctx->pc = 0x1E79B0u;
    {
        const bool branch_taken_0x1e79b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e79b0) {
            ctx->pc = 0x1E79B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E79B0u;
            // 0x1e79b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E79E8u;
            goto label_1e79e8;
        }
    }
    ctx->pc = 0x1E79B8u;
label_1e79b8:
    // 0x1e79b8: 0x8f83d848  lw          $v1, -0x27B8($gp)
    ctx->pc = 0x1e79b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957128)));
label_1e79bc:
    // 0x1e79bc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1e79c0:
    if (ctx->pc == 0x1E79C0u) {
        ctx->pc = 0x1E79C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79BCu;
        // 0x1e79c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E79C4u;
        goto label_1e79c4;
    }
    ctx->pc = 0x1E79BCu;
    {
        const bool branch_taken_0x1e79bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E79C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79BCu;
        // 0x1e79c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e79bc) {
            ctx->pc = 0x1E79D0u;
            goto label_1e79d0;
        }
    }
    ctx->pc = 0x1E79C4u;
label_1e79c4:
    // 0x1e79c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e79c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e79c8:
    // 0x1e79c8: 0x60f809  jalr        $v1
label_1e79cc:
    if (ctx->pc == 0x1E79CCu) {
        ctx->pc = 0x1E79CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79C8u;
        // 0x1e79cc: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E79D0u;
        goto label_1e79d0;
    }
    ctx->pc = 0x1E79C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1E79D0u);
        ctx->pc = 0x1E79CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79C8u;
        // 0x1e79cc: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E79C8u, 0x1E79D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E79D0u;
label_1e79d0:
    // 0x1e79d0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1e79d4:
    if (ctx->pc == 0x1E79D4u) {
        ctx->pc = 0x1E79D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79D0u;
        // 0x1e79d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E79D8u;
        goto label_1e79d8;
    }
    ctx->pc = 0x1E79D0u;
    {
        const bool branch_taken_0x1e79d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e79d0) {
            ctx->pc = 0x1E79D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E79D0u;
            // 0x1e79d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E79E8u;
            goto label_1e79e8;
        }
    }
    ctx->pc = 0x1E79D8u;
label_1e79d8:
    // 0x1e79d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e79d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e79dc:
    // 0x1e79dc: 0xc07929c  jal         func_1E4A70
label_1e79e0:
    if (ctx->pc == 0x1E79E0u) {
        ctx->pc = 0x1E79E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79DCu;
        // 0x1e79e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E79E4u;
        goto label_1e79e4;
    }
    ctx->pc = 0x1E79DCu;
    SET_GPR_U32(ctx, 31, 0x1E79E4u);
    ctx->pc = 0x1E79E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E79DCu;
    // 0x1e79e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4A70u, 0x1E79DCu, 0x1E79E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E79E4u;
label_1e79e4:
    // 0x1e79e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1e79e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e79e8:
    // 0x1e79e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e79e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e79ec:
    // 0x1e79ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e79ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e79f0:
    // 0x1e79f0: 0x3e00008  jr          $ra
label_1e79f4:
    if (ctx->pc == 0x1E79F4u) {
        ctx->pc = 0x1E79F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79F0u;
        // 0x1e79f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E79F8u;
        goto label_fallthrough_0x1e79f0;
    }
    ctx->pc = 0x1E79F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E79F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79F0u;
        // 0x1e79f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E79F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e79f0:
    ctx->pc = 0x1E79F8u;
}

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

// Function: FUN_004a7458
// Address: 0x4a7458 - 0x4a758c
void FUN_004a7458_0x4a7458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a7458_0x4a7458");
#endif

    switch (ctx->pc) {
        case 0x4a7484u: goto label_4a7484;
        case 0x4a74a4u: goto label_4a74a4;
        case 0x4a74c0u: goto label_4a74c0;
        case 0x4a74d8u: goto label_4a74d8;
        case 0x4a74e4u: goto label_4a74e4;
        case 0x4a74f8u: goto label_4a74f8;
        case 0x4a7520u: goto label_4a7520;
        case 0x4a7540u: goto label_4a7540;
        default: break;
    }

    ctx->pc = 0x4a7458u;

    // 0x4a7458: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4a7458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4a745c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4a745cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4a7460: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4a7460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4a7464: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4a7464u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7468: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4a7468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4a746c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4a746cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4a7470: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4a7470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4a7474: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4a7474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4a7478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a7478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a747c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4A747Cu;
    SET_GPR_U32(ctx, 31, 0x4A7484u);
    ctx->pc = 0x4A7480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A747Cu;
    // 0x4a7480: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4A747Cu, 0x4A7484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7484u;
label_4a7484:
    // 0x4a7484: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4a7484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a7488: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A7488u;
    {
        const bool branch_taken_0x4a7488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4a7488) {
            ctx->pc = 0x4A74A8u;
            goto label_4a74a8;
        }
    }
    ctx->pc = 0x4A7490u;
    // 0x4a7490: 0x86620002  lh          $v0, 0x2($s3)
    ctx->pc = 0x4a7490u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4a7494: 0x10540004  beq         $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A7494u;
    {
        const bool branch_taken_0x4a7494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x4a7494) {
            ctx->pc = 0x4A74A8u;
            goto label_4a74a8;
        }
    }
    ctx->pc = 0x4A749Cu;
    // 0x4a749c: 0xc129c40  jal         func_4A7100
    ctx->pc = 0x4A749Cu;
    SET_GPR_U32(ctx, 31, 0x4A74A4u);
    ctx->pc = 0x4A74A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A749Cu;
    // 0x4a74a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A7100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7100u, 0x4A749Cu, 0x4A74A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A74A4u;
label_4a74a4:
    // 0x4a74a4: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x4a74a4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_4a74a8:
    // 0x4a74a8: 0x1280002e  beqz        $s4, . + 4 + (0x2E << 2)
    ctx->pc = 0x4A74A8u;
    {
        const bool branch_taken_0x4a74a8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A74ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A74A8u;
        // 0x4a74ac: 0x93828b18  lbu         $v0, -0x74E8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a74a8) {
            ctx->pc = 0x4A7564u;
            goto label_4a7564;
        }
    }
    ctx->pc = 0x4A74B0u;
    // 0x4a74b0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4A74B0u;
    {
        const bool branch_taken_0x4a74b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a74b0) {
            ctx->pc = 0x4A74E8u;
            goto label_4a74e8;
        }
    }
    ctx->pc = 0x4A74B8u;
    // 0x4a74b8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4A74B8u;
    SET_GPR_U32(ctx, 31, 0x4A74C0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4A74B8u, 0x4A74C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A74C0u;
label_4a74c0:
    // 0x4a74c0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4a74c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a74c4: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A74C4u;
    {
        const bool branch_taken_0x4a74c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4a74c4) {
            ctx->pc = 0x4A74E8u;
            goto label_4a74e8;
        }
    }
    ctx->pc = 0x4A74CCu;
    // 0x4a74cc: 0x86640002  lh          $a0, 0x2($s3)
    ctx->pc = 0x4a74ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4a74d0: 0xc129a4e  jal         func_4A6938
    ctx->pc = 0x4A74D0u;
    SET_GPR_U32(ctx, 31, 0x4A74D8u);
    ctx->pc = 0x4A74D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A74D0u;
    // 0x4a74d4: 0x86700000  lh          $s0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6938u, 0x4A74D0u, 0x4A74D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A74D8u;
label_4a74d8:
    // 0x4a74d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a74d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a74dc: 0xc1707fa  jal         func_5C1FE8
    ctx->pc = 0x4A74DCu;
    SET_GPR_U32(ctx, 31, 0x4A74E4u);
    ctx->pc = 0x4A74E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A74DCu;
    // 0x4a74e0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1FE8u, 0x4A74DCu, 0x4A74E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A74E4u;
label_4a74e4:
    // 0x4a74e4: 0x2a00b  movn        $s4, $zero, $v0
    ctx->pc = 0x4a74e4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_4a74e8:
    // 0x4a74e8: 0x1280001e  beqz        $s4, . + 4 + (0x1E << 2)
    ctx->pc = 0x4A74E8u;
    {
        const bool branch_taken_0x4a74e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A74ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A74E8u;
        // 0x4a74ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a74e8) {
            ctx->pc = 0x4A7564u;
            goto label_4a7564;
        }
    }
    ctx->pc = 0x4A74F0u;
    // 0x4a74f0: 0xc12a2aa  jal         func_4A8AA8
    ctx->pc = 0x4A74F0u;
    SET_GPR_U32(ctx, 31, 0x4A74F8u);
    ctx->pc = 0x4A74F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A74F0u;
    // 0x4a74f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8AA8u, 0x4A74F0u, 0x4A74F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A74F8u;
label_4a74f8:
    // 0x4a74f8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4a74f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4a74fc: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4a74fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4a7500: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x4a7500u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4a7504: 0x246383f8  addiu       $v1, $v1, -0x7C08
    ctx->pc = 0x4a7504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935544));
    // 0x4a7508: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x4a7508u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4a750c: 0x92420018  lbu         $v0, 0x18($s2)
    ctx->pc = 0x4a750cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4a7510: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4A7510u;
    {
        const bool branch_taken_0x4a7510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7510u;
        // 0x4a7514: 0x26550004  addiu       $s5, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7510) {
            ctx->pc = 0x4A7564u;
            goto label_4a7564;
        }
    }
    ctx->pc = 0x4A7518u;
    // 0x4a7518: 0x1128c0  sll         $a1, $s1, 3
    ctx->pc = 0x4a7518u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x4a751c: 0x0  nop
    ctx->pc = 0x4a751cu;
    // NOP
label_4a7520:
    // 0x4a7520: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x4a7520u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4a7524: 0x2451821  addu        $v1, $s2, $a1
    ctx->pc = 0x4a7524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x4a7528: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a7528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a752c: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A752Cu;
    {
        const bool branch_taken_0x4a752c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A7530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A752Cu;
        // 0x4a7530: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a752c) {
            ctx->pc = 0x4A7550u;
            goto label_4a7550;
        }
    }
    ctx->pc = 0x4A7534u;
    // 0x4a7534: 0x86640002  lh          $a0, 0x2($s3)
    ctx->pc = 0x4a7534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4a7538: 0xc129a4e  jal         func_4A6938
    ctx->pc = 0x4A7538u;
    SET_GPR_U32(ctx, 31, 0x4A7540u);
    ctx->pc = 0x4A753Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7538u;
    // 0x4a753c: 0x2a58021  addu        $s0, $s5, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6938u, 0x4A7538u, 0x4A7540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7540u;
label_4a7540:
    // 0x4a7540: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4a7540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a7544: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x4a7544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x4a7548: 0x3a00a  movz        $s4, $zero, $v1
    ctx->pc = 0x4a7548u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x4a754c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x4a754cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4a7550:
    // 0x4a7550: 0x92420018  lbu         $v0, 0x18($s2)
    ctx->pc = 0x4a7550u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4a7554: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x4a7554u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4a7558: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4a7558u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a755c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4A755Cu;
    {
        const bool branch_taken_0x4a755c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A7560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A755Cu;
        // 0x4a7560: 0x1128c0  sll         $a1, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a755c) {
            ctx->pc = 0x4A7520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a7520;
        }
    }
    ctx->pc = 0x4A7564u;
label_4a7564:
    // 0x4a7564: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4a7564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7568: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4a7568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a756c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4a756cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a7570: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4a7570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a7574: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4a7574u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a7578: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4a7578u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a757c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4a757cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a7580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a7580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a7584: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7584u;
        // 0x4a7588: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A758Cu;
}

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

// Function: FUN_00813430
// Address: 0x813430 - 0x813538
void FUN_00813430_0x813430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00813430_0x813430");
#endif

    switch (ctx->pc) {
        case 0x813488u: goto label_813488;
        case 0x813498u: goto label_813498;
        case 0x8134b8u: goto label_8134b8;
        default: break;
    }

    ctx->pc = 0x813430u;

    // 0x813430: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x813430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x813434: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x813434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x813438: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x813438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x81343c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x81343cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813440: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x813440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x813444: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x813444u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813448: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x813448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x81344c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x81344cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813450: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x813450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x813454: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x813454u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813458: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x813458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x81345c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x81345cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x813460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x813460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x813464: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x813464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x813468: 0x8ed50030  lw          $s5, 0x30($s6)
    ctx->pc = 0x813468u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x81346c: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x81346cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x813470: 0x12a00023  beqz        $s5, . + 4 + (0x23 << 2)
    ctx->pc = 0x813470u;
    {
        const bool branch_taken_0x813470 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x813474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813470u;
        // 0x813474: 0x8e740008  lw          $s4, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813470) {
            ctx->pc = 0x813500u;
            goto label_813500;
        }
    }
    ctx->pc = 0x813478u;
    // 0x813478: 0x12800021  beqz        $s4, . + 4 + (0x21 << 2)
    ctx->pc = 0x813478u;
    {
        const bool branch_taken_0x813478 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x81347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813478u;
        // 0x81347c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813478) {
            ctx->pc = 0x813500u;
            goto label_813500;
        }
    }
    ctx->pc = 0x813480u;
    // 0x813480: 0x8ec20034  lw          $v0, 0x34($s6)
    ctx->pc = 0x813480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x813484: 0x0  nop
    ctx->pc = 0x813484u;
    // NOP
label_813488:
    // 0x813488: 0x122900  sll         $a1, $s2, 4
    ctx->pc = 0x813488u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x81348c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x81348cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813490: 0xc204cc0  jal         func_813300
    ctx->pc = 0x813490u;
    SET_GPR_U32(ctx, 31, 0x813498u);
    ctx->pc = 0x813494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813490u;
    // 0x813494: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813300u, 0x813490u, 0x813498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813498u;
label_813498:
    // 0x813498: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x813498u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81349c: 0x52200012  beql        $s1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x81349Cu;
    {
        const bool branch_taken_0x81349c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x81349c) {
            ctx->pc = 0x8134A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81349Cu;
            // 0x8134a0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8134E8u;
            goto label_8134e8;
        }
    }
    ctx->pc = 0x8134A4u;
    // 0x8134a4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8134a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8134a8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x8134A8u;
    {
        const bool branch_taken_0x8134a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8134a8) {
            ctx->pc = 0x8134ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8134A8u;
            // 0x8134ac: 0xac510004  sw          $s1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8134C4u;
            goto label_8134c4;
        }
    }
    ctx->pc = 0x8134B0u;
    // 0x8134b0: 0xc204aa2  jal         func_812A88
    ctx->pc = 0x8134B0u;
    SET_GPR_U32(ctx, 31, 0x8134B8u);
    ctx->pc = 0x8134B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8134B0u;
    // 0x8134b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812A88u, 0x8134B0u, 0x8134B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8134B8u;
label_8134b8:
    // 0x8134b8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x8134b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x8134bc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8134bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8134c0: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x8134c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
label_8134c4:
    // 0x8134c4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8134c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8134c8: 0xac71000c  sw          $s1, 0xC($v1)
    ctx->pc = 0x8134c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 17));
    // 0x8134cc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8134ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8134d0: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x8134d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x8134d4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8134d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8134d8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x8134d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8134dc: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x8134dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x8134e0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x8134e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x8134e4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x8134e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_8134e8:
    // 0x8134e8: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x8134e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x8134ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8134ECu;
    {
        const bool branch_taken_0x8134ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8134F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8134ECu;
        // 0x8134f0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8134ec) {
            ctx->pc = 0x813500u;
            goto label_813500;
        }
    }
    ctx->pc = 0x8134F4u;
    // 0x8134f4: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x8134f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x8134f8: 0x5440ffe3  bnel        $v0, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x8134F8u;
    {
        const bool branch_taken_0x8134f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8134f8) {
            ctx->pc = 0x8134FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8134F8u;
            // 0x8134fc: 0x8ec20034  lw          $v0, 0x34($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813488;
        }
    }
    ctx->pc = 0x813500u;
label_813500:
    // 0x813500: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x813500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x813504: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x813504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x813508: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x813508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x81350c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x81350cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x813510: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x813510u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x813514: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x813514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x813518: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x813518u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x81351c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x81351cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x813520: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x813520u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x813524: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x813524u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x813528: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x813528u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81352c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81352cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x813530: 0x3e00008  jr          $ra
    ctx->pc = 0x813530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x813534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813530u;
        // 0x813534: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x813530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x813538u;
}

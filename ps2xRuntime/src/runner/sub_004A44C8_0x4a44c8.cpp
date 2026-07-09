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

// Function: sub_004A44C8
// Address: 0x4a44c8 - 0x4a4570
void sub_004A44C8_0x4a44c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A44C8_0x4a44c8");
#endif

    switch (ctx->pc) {
        case 0x4a44dcu: goto label_4a44dc;
        case 0x4a44f4u: goto label_4a44f4;
        case 0x4a4518u: goto label_4a4518;
        default: break;
    }

    ctx->pc = 0x4a44c8u;

    // 0x4a44c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a44c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a44cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a44ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a44d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a44d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a44d4: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A44D4u;
    SET_GPR_U32(ctx, 31, 0x4A44DCu);
    ctx->pc = 0x4A44D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A44D4u;
    // 0x4a44d8: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A44D4u, 0x4A44DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A44DCu;
label_4a44dc:
    // 0x4a44dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a44dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a44e0: 0x5200001f  beql        $s0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4A44E0u;
    {
        const bool branch_taken_0x4a44e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a44e0) {
            ctx->pc = 0x4A44E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A44E0u;
            // 0x4a44e4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4560u;
            goto label_4a4560;
        }
    }
    ctx->pc = 0x4A44E8u;
    // 0x4a44e8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a44e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a44ec: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A44ECu;
    SET_GPR_U32(ctx, 31, 0x4A44F4u);
    ctx->pc = 0x4A44F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A44ECu;
    // 0x4a44f0: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A44ECu, 0x4A44F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A44F4u;
label_4a44f4:
    // 0x4a44f4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4a44f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a44f8: 0x94e20004  lhu         $v0, 0x4($a3)
    ctx->pc = 0x4a44f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x4a44fc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4A44FCu;
    {
        const bool branch_taken_0x4a44fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A44FCu;
        // 0x4a4500: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a44fc) {
            ctx->pc = 0x4A455Cu;
            goto label_4a455c;
        }
    }
    ctx->pc = 0x4A4504u;
    // 0x4a4504: 0x260400ec  addiu       $a0, $s0, 0xEC
    ctx->pc = 0x4a4504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 236));
    // 0x4a4508: 0x2409fff7  addiu       $t1, $zero, -0x9
    ctx->pc = 0x4a4508u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x4a450c: 0x2408ffef  addiu       $t0, $zero, -0x11
    ctx->pc = 0x4a450cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x4a4510: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x4a4510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x4a4514: 0x0  nop
    ctx->pc = 0x4a4514u;
    // NOP
label_4a4518:
    // 0x4a4518: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x4a4518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4a451c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x4a451cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a4520: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A4520u;
    {
        const bool branch_taken_0x4a4520 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a4520) {
            ctx->pc = 0x4A4524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4520u;
            // 0x4a4524: 0x24c30001  addiu       $v1, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4548u;
            goto label_4a4548;
        }
    }
    ctx->pc = 0x4A4528u;
    // 0x4a4528: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x4a4528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x4a452c: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x4a452cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x4a4530: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x4a4530u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x4a4534: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x4a4534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a4538: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4a4538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4a453c: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x4a453cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x4a4540: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x4a4540u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x4a4544: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x4a4544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_4a4548:
    // 0x4a4548: 0x94e20004  lhu         $v0, 0x4($a3)
    ctx->pc = 0x4a4548u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x4a454c: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x4a454cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4a4550: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x4a4550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a4554: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4A4554u;
    {
        const bool branch_taken_0x4a4554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4554u;
        // 0x4a4558: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4554) {
            ctx->pc = 0x4A4518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a4518;
        }
    }
    ctx->pc = 0x4A455Cu;
label_4a455c:
    // 0x4a455c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a455cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4a4560:
    // 0x4a4560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a4560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a4564: 0x3e00008  jr          $ra
    ctx->pc = 0x4A4564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A4568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4564u;
        // 0x4a4568: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A4564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A456Cu;
    // 0x4a456c: 0x0  nop
    ctx->pc = 0x4a456cu;
    // NOP
}

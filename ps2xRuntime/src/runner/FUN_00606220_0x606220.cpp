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

// Function: FUN_00606220
// Address: 0x606220 - 0x6062e8
void FUN_00606220_0x606220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00606220_0x606220");
#endif

    switch (ctx->pc) {
        case 0x606240u: goto label_606240;
        case 0x606284u: goto label_606284;
        case 0x606298u: goto label_606298;
        default: break;
    }

    ctx->pc = 0x606220u;

    // 0x606220: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x606220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x606224: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x606224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x606228: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x606228u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60622c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x60622cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x606230: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x606230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x606234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x606234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x606238: 0xc1816b4  jal         func_605AD0
    ctx->pc = 0x606238u;
    SET_GPR_U32(ctx, 31, 0x606240u);
    ctx->pc = 0x60623Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606238u;
    // 0x60623c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AD0u, 0x606238u, 0x606240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606240u;
label_606240:
    // 0x606240: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x606240u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606244: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x606244u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x606248: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x606248u;
    {
        const bool branch_taken_0x606248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606248u;
        // 0x60624c: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x606248) {
            ctx->pc = 0x606268u;
            goto label_606268;
        }
    }
    ctx->pc = 0x606250u;
    // 0x606250: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x606250u;
    {
        const bool branch_taken_0x606250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x606254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606250u;
        // 0x606254: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606250) {
            ctx->pc = 0x60627Cu;
            goto label_60627c;
        }
    }
    ctx->pc = 0x606258u;
    // 0x606258: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x606258u;
    {
        const bool branch_taken_0x606258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606258u;
        // 0x60625c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606258) {
            ctx->pc = 0x6062C8u;
            goto label_6062c8;
        }
    }
    ctx->pc = 0x606260u;
    // 0x606260: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x606260u;
    {
        const bool branch_taken_0x606260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x606264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606260u;
        // 0x606264: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606260) {
            ctx->pc = 0x6062D4u;
            goto label_6062d4;
        }
    }
    ctx->pc = 0x606268u;
label_606268:
    // 0x606268: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x606268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x60626c: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x60626Cu;
    {
        const bool branch_taken_0x60626c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x606270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60626Cu;
        // 0x606270: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60626c) {
            ctx->pc = 0x6062D0u;
            goto label_6062d0;
        }
    }
    ctx->pc = 0x606274u;
    // 0x606274: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x606274u;
    {
        const bool branch_taken_0x606274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x606278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606274u;
        // 0x606278: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606274) {
            ctx->pc = 0x6062CCu;
            goto label_6062cc;
        }
    }
    ctx->pc = 0x60627Cu;
label_60627c:
    // 0x60627c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x60627Cu;
    SET_GPR_U32(ctx, 31, 0x606284u);
    ctx->pc = 0x606280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60627Cu;
    // 0x606280: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x60627Cu, 0x606284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606284u;
label_606284:
    // 0x606284: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x606284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606288: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x606288u;
    {
        const bool branch_taken_0x606288 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x60628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606288u;
        // 0x60628c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606288) {
            ctx->pc = 0x6062D0u;
            goto label_6062d0;
        }
    }
    ctx->pc = 0x606290u;
    // 0x606290: 0xc14df20  jal         func_537C80
    ctx->pc = 0x606290u;
    SET_GPR_U32(ctx, 31, 0x606298u);
    ctx->pc = 0x606294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606290u;
    // 0x606294: 0x26040404  addiu       $a0, $s0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x606290u, 0x606298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606298u;
label_606298:
    // 0x606298: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x606298u;
    {
        const bool branch_taken_0x606298 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x60629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606298u;
        // 0x60629c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606298) {
            ctx->pc = 0x6062D0u;
            goto label_6062d0;
        }
    }
    ctx->pc = 0x6062A0u;
    // 0x6062a0: 0x8e040400  lw          $a0, 0x400($s0)
    ctx->pc = 0x6062a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x6062a4: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x6062a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6062a8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6062A8u;
    {
        const bool branch_taken_0x6062a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6062ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6062A8u;
        // 0x6062ac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6062a8) {
            ctx->pc = 0x6062D0u;
            goto label_6062d0;
        }
    }
    ctx->pc = 0x6062B0u;
    // 0x6062b0: 0x28820007  slti        $v0, $a0, 0x7
    ctx->pc = 0x6062b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x6062b4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6062B4u;
    {
        const bool branch_taken_0x6062b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6062b4) {
            ctx->pc = 0x6062B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6062B4u;
            // 0x6062b8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6062CCu;
            goto label_6062cc;
        }
    }
    ctx->pc = 0x6062BCu;
    // 0x6062bc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x6062bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6062c0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6062C0u;
    {
        const bool branch_taken_0x6062c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6062C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6062C0u;
        // 0x6062c4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6062c0) {
            ctx->pc = 0x6062D0u;
            goto label_6062d0;
        }
    }
    ctx->pc = 0x6062C8u;
label_6062c8:
    // 0x6062c8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6062c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6062cc:
    // 0x6062cc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6062ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6062d0:
    // 0x6062d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6062d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6062d4:
    // 0x6062d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6062d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6062d8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6062d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6062dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6062dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6062e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6062E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6062E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6062E0u;
        // 0x6062e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6062E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6062E8u;
}

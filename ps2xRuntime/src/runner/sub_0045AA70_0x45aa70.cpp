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

// Function: sub_0045AA70
// Address: 0x45aa70 - 0x45ab98
void sub_0045AA70_0x45aa70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045AA70_0x45aa70");
#endif

    switch (ctx->pc) {
        case 0x45aaa8u: goto label_45aaa8;
        case 0x45aab4u: goto label_45aab4;
        case 0x45aad8u: goto label_45aad8;
        case 0x45aae4u: goto label_45aae4;
        default: break;
    }

    ctx->pc = 0x45aa70u;

    // 0x45aa70: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x45aa70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x45aa74: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x45aa74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x45aa78: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x45aa78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x45aa7c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x45aa7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45aa80: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x45aa80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x45aa84: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x45aa84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x45aa88: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x45aa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x45aa8c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x45aa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x45aa90: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x45aa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x45aa94: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x45aa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x45aa98: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x45aa98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x45aa9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45aa9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45aaa0: 0xc0f8b6e  jal         func_3E2DB8
    ctx->pc = 0x45AAA0u;
    SET_GPR_U32(ctx, 31, 0x45AAA8u);
    ctx->pc = 0x45AAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AAA0u;
    // 0x45aaa4: 0x8c840080  lw          $a0, 0x80($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2DB8u, 0x45AAA0u, 0x45AAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AAA8u;
label_45aaa8:
    // 0x45aaa8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x45aaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x45aaac: 0xc115c24  jal         func_457090
    ctx->pc = 0x45AAACu;
    SET_GPR_U32(ctx, 31, 0x45AAB4u);
    ctx->pc = 0x45AAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AAACu;
    // 0x45aab0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457090u, 0x45AAACu, 0x45AAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AAB4u;
label_45aab4:
    // 0x45aab4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x45aab4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45aab8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x45aab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x45aabc: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x45AABCu;
    {
        const bool branch_taken_0x45aabc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AABCu;
        // 0x45aac0: 0x2a82a  slt         $s5, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45aabc) {
            ctx->pc = 0x45AB60u;
            goto label_45ab60;
        }
    }
    ctx->pc = 0x45AAC4u;
    // 0x45aac4: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x45aac4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x45aac8: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x45aac8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x45aacc: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x45aaccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x45aad0: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x45aad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45aad4: 0x26710058  addiu       $s1, $s3, 0x58
    ctx->pc = 0x45aad4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
label_45aad8:
    // 0x45aad8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45aad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45aadc: 0xc115c8c  jal         func_457230
    ctx->pc = 0x45AADCu;
    SET_GPR_U32(ctx, 31, 0x45AAE4u);
    ctx->pc = 0x45AAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AADCu;
    // 0x45aae0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457230u, 0x45AADCu, 0x45AAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AAE4u;
label_45aae4:
    // 0x45aae4: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x45AAE4u;
    {
        const bool branch_taken_0x45aae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45aae4) {
            ctx->pc = 0x45AAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AAE4u;
            // 0x45aae8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AB4Cu;
            goto label_45ab4c;
        }
    }
    ctx->pc = 0x45AAECu;
    // 0x45aaec: 0x960200be  lhu         $v0, 0xBE($s0)
    ctx->pc = 0x45aaecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 190)));
    // 0x45aaf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45aaf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45aaf4: 0x96030098  lhu         $v1, 0x98($s0)
    ctx->pc = 0x45aaf4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x45aaf8: 0x105e0003  beq         $v0, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x45AAF8u;
    {
        const bool branch_taken_0x45aaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x45AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AAF8u;
        // 0x45aafc: 0x960400a0  lhu         $a0, 0xA0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45aaf8) {
            ctx->pc = 0x45AB08u;
            goto label_45ab08;
        }
    }
    ctx->pc = 0x45AB00u;
    // 0x45ab00: 0x54540003  bnel        $v0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x45AB00u;
    {
        const bool branch_taken_0x45ab00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x45ab00) {
            ctx->pc = 0x45AB04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AB00u;
            // 0x45ab04: 0x960200be  lhu         $v0, 0xBE($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 190)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AB10u;
            goto label_45ab10;
        }
    }
    ctx->pc = 0x45AB08u;
label_45ab08:
    // 0x45ab08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x45ab08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x45ab0c: 0x960200be  lhu         $v0, 0xBE($s0)
    ctx->pc = 0x45ab0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 190)));
label_45ab10:
    // 0x45ab10: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x45ab10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x45ab14: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x45AB14u;
    {
        const bool branch_taken_0x45ab14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x45AB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AB14u;
        // 0x45ab18: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ab14) {
            ctx->pc = 0x45AB2Cu;
            goto label_45ab2c;
        }
    }
    ctx->pc = 0x45AB1Cu;
    // 0x45ab1c: 0x10740003  beq         $v1, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x45AB1Cu;
    {
        const bool branch_taken_0x45ab1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x45ab1c) {
            ctx->pc = 0x45AB2Cu;
            goto label_45ab2c;
        }
    }
    ctx->pc = 0x45AB24u;
    // 0x45ab24: 0x5476000e  bnel        $v1, $s6, . + 4 + (0xE << 2)
    ctx->pc = 0x45AB24u;
    {
        const bool branch_taken_0x45ab24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x45ab24) {
            ctx->pc = 0x45AB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AB24u;
            // 0x45ab28: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AB60u;
            goto label_45ab60;
        }
    }
    ctx->pc = 0x45AB2Cu;
label_45ab2c:
    // 0x45ab2c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x45AB2Cu;
    {
        const bool branch_taken_0x45ab2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45ab2c) {
            ctx->pc = 0x45AB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AB2Cu;
            // 0x45ab30: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AB4Cu;
            goto label_45ab4c;
        }
    }
    ctx->pc = 0x45AB34u;
    // 0x45ab34: 0x50940005  beql        $a0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x45AB34u;
    {
        const bool branch_taken_0x45ab34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 20));
        if (branch_taken_0x45ab34) {
            ctx->pc = 0x45AB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AB34u;
            // 0x45ab38: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AB4Cu;
            goto label_45ab4c;
        }
    }
    ctx->pc = 0x45AB3Cu;
    // 0x45ab3c: 0x50960003  beql        $a0, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x45AB3Cu;
    {
        const bool branch_taken_0x45ab3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 22));
        if (branch_taken_0x45ab3c) {
            ctx->pc = 0x45AB40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AB3Cu;
            // 0x45ab40: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AB4Cu;
            goto label_45ab4c;
        }
    }
    ctx->pc = 0x45AB44u;
    // 0x45ab44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x45AB44u;
    {
        const bool branch_taken_0x45ab44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AB44u;
        // 0x45ab48: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ab44) {
            ctx->pc = 0x45AB60u;
            goto label_45ab60;
        }
    }
    ctx->pc = 0x45AB4Cu;
label_45ab4c:
    // 0x45ab4c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x45ab4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x45ab50: 0x261000bc  addiu       $s0, $s0, 0xBC
    ctx->pc = 0x45ab50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 188));
    // 0x45ab54: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x45ab54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x45ab58: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x45AB58u;
    {
        const bool branch_taken_0x45ab58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AB58u;
        // 0x45ab5c: 0x263100bc  addiu       $s1, $s1, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ab58) {
            ctx->pc = 0x45AAD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45aad8;
        }
    }
    ctx->pc = 0x45AB60u;
label_45ab60:
    // 0x45ab60: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x45ab60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ab64: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x45ab64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x45ab68: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x45ab68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x45ab6c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x45ab6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x45ab70: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x45ab70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x45ab74: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x45ab74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x45ab78: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x45ab78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x45ab7c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x45ab7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x45ab80: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x45ab80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45ab84: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x45ab84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45ab88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ab88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45ab8c: 0x3e00008  jr          $ra
    ctx->pc = 0x45AB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AB8Cu;
        // 0x45ab90: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45AB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45AB94u;
    // 0x45ab94: 0x0  nop
    ctx->pc = 0x45ab94u;
    // NOP
}

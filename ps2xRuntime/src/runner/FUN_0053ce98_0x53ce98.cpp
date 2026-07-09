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

// Function: FUN_0053ce98
// Address: 0x53ce98 - 0x53cff8
void FUN_0053ce98_0x53ce98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053ce98_0x53ce98");
#endif

    switch (ctx->pc) {
        case 0x53cee0u: goto label_53cee0;
        case 0x53cf04u: goto label_53cf04;
        case 0x53cf30u: goto label_53cf30;
        case 0x53cf50u: goto label_53cf50;
        case 0x53cf60u: goto label_53cf60;
        case 0x53cf74u: goto label_53cf74;
        case 0x53cf84u: goto label_53cf84;
        case 0x53cfa4u: goto label_53cfa4;
        case 0x53cfb0u: goto label_53cfb0;
        default: break;
    }

    ctx->pc = 0x53ce98u;

    // 0x53ce98: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x53ce98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x53ce9c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x53ce9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x53cea0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x53cea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x53cea4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x53cea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x53cea8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x53cea8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ceac: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x53ceacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x53ceb0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x53ceb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x53ceb4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x53ceb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x53ceb8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x53ceb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x53cebc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x53cebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x53cec0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x53cec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x53cec4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x53cec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x53cec8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x53cec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x53cecc: 0x97c2000c  lhu         $v0, 0xC($fp)
    ctx->pc = 0x53ceccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x53ced0: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x53CED0u;
    {
        const bool branch_taken_0x53ced0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CED0u;
        // 0x53ced4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ced0) {
            ctx->pc = 0x53CFC4u;
            goto label_53cfc4;
        }
    }
    ctx->pc = 0x53CED8u;
    // 0x53ced8: 0x240214f0  addiu       $v0, $zero, 0x14F0
    ctx->pc = 0x53ced8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53cedc: 0x0  nop
    ctx->pc = 0x53cedcu;
    // NOP
label_53cee0:
    // 0x53cee0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x53cee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x53cee4: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x53cee4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53cee8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x53cee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53ceec: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x53ceecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x53cef0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x53CEF0u;
    {
        const bool branch_taken_0x53cef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CEF0u;
        // 0x53cef4: 0x829021  addu        $s2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cef0) {
            ctx->pc = 0x53CF0Cu;
            goto label_53cf0c;
        }
    }
    ctx->pc = 0x53CEF8u;
    // 0x53cef8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53cef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cefc: 0xc14e08e  jal         func_538238
    ctx->pc = 0x53CEFCu;
    SET_GPR_U32(ctx, 31, 0x53CF04u);
    ctx->pc = 0x53CF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CEFCu;
    // 0x53cf00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538238u, 0x53CEFCu, 0x53CF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CF04u;
label_53cf04:
    // 0x53cf04: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x53CF04u;
    {
        const bool branch_taken_0x53cf04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CF04u;
        // 0x53cf08: 0x26160001  addiu       $s6, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cf04) {
            ctx->pc = 0x53CFB0u;
            goto label_53cfb0;
        }
    }
    ctx->pc = 0x53CF0Cu;
label_53cf0c:
    // 0x53cf0c: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x53cf0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x53cf10: 0x12200027  beqz        $s1, . + 4 + (0x27 << 2)
    ctx->pc = 0x53CF10u;
    {
        const bool branch_taken_0x53cf10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CF10u;
        // 0x53cf14: 0x26160001  addiu       $s6, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cf10) {
            ctx->pc = 0x53CFB0u;
            goto label_53cfb0;
        }
    }
    ctx->pc = 0x53CF18u;
    // 0x53cf18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x53cf18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cf1c: 0x265701b0  addiu       $s7, $s2, 0x1B0
    ctx->pc = 0x53cf1cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x53cf20: 0x265511c4  addiu       $s5, $s2, 0x11C4
    ctx->pc = 0x53cf20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4548));
    // 0x53cf24: 0x26540fd4  addiu       $s4, $s2, 0xFD4
    ctx->pc = 0x53cf24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4052));
    // 0x53cf28: 0x26530fbc  addiu       $s3, $s2, 0xFBC
    ctx->pc = 0x53cf28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4028));
    // 0x53cf2c: 0x0  nop
    ctx->pc = 0x53cf2cu;
    // NOP
label_53cf30:
    // 0x53cf30: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x53cf30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x53cf34: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x53cf34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x53cf38: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53cf38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53cf3c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x53CF3Cu;
    {
        const bool branch_taken_0x53cf3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CF3Cu;
        // 0x53cf40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cf3c) {
            ctx->pc = 0x53CF68u;
            goto label_53cf68;
        }
    }
    ctx->pc = 0x53CF44u;
    // 0x53cf44: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x53cf44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cf48: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x53CF48u;
    SET_GPR_U32(ctx, 31, 0x53CF50u);
    ctx->pc = 0x53CF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CF48u;
    // 0x53cf4c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x53CF48u, 0x53CF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CF50u;
label_53cf50:
    // 0x53cf50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x53cf50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cf54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53cf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cf58: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x53CF58u;
    SET_GPR_U32(ctx, 31, 0x53CF60u);
    ctx->pc = 0x53CF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CF58u;
    // 0x53cf5c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x53CF58u, 0x53CF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CF60u;
label_53cf60:
    // 0x53cf60: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x53CF60u;
    {
        const bool branch_taken_0x53cf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CF60u;
        // 0x53cf64: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cf60) {
            ctx->pc = 0x53CF88u;
            goto label_53cf88;
        }
    }
    ctx->pc = 0x53CF68u;
label_53cf68:
    // 0x53cf68: 0x2624006c  addiu       $a0, $s1, 0x6C
    ctx->pc = 0x53cf68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x53cf6c: 0xc12c916  jal         func_4B2458
    ctx->pc = 0x53CF6Cu;
    SET_GPR_U32(ctx, 31, 0x53CF74u);
    ctx->pc = 0x53CF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CF6Cu;
    // 0x53cf70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2458u, 0x53CF6Cu, 0x53CF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CF74u;
label_53cf74:
    // 0x53cf74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x53cf74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cf78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53cf78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cf7c: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x53CF7Cu;
    SET_GPR_U32(ctx, 31, 0x53CF84u);
    ctx->pc = 0x53CF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CF7Cu;
    // 0x53cf80: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x53CF7Cu, 0x53CF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CF84u;
label_53cf84:
    // 0x53cf84: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x53cf84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_53cf88:
    // 0x53cf88: 0x26b50194  addiu       $s5, $s5, 0x194
    ctx->pc = 0x53cf88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 404));
    // 0x53cf8c: 0x269400f8  addiu       $s4, $s4, 0xF8
    ctx->pc = 0x53cf8cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 248));
    // 0x53cf90: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x53cf90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x53cf94: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x53CF94u;
    {
        const bool branch_taken_0x53cf94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53CF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CF94u;
        // 0x53cf98: 0x2673000c  addiu       $s3, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cf94) {
            ctx->pc = 0x53CF30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53cf30;
        }
    }
    ctx->pc = 0x53CF9Cu;
    // 0x53cf9c: 0xc14e13e  jal         func_5384F8
    ctx->pc = 0x53CF9Cu;
    SET_GPR_U32(ctx, 31, 0x53CFA4u);
    ctx->pc = 0x53CFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CF9Cu;
    // 0x53cfa0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5384F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5384F8u, 0x53CF9Cu, 0x53CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CFA4u;
label_53cfa4:
    // 0x53cfa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53cfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cfa8: 0xc16068e  jal         func_581A38
    ctx->pc = 0x53CFA8u;
    SET_GPR_U32(ctx, 31, 0x53CFB0u);
    ctx->pc = 0x53CFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CFA8u;
    // 0x53cfac: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x53CFA8u, 0x53CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CFB0u;
label_53cfb0:
    // 0x53cfb0: 0x97c2000c  lhu         $v0, 0xC($fp)
    ctx->pc = 0x53cfb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x53cfb4: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x53cfb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cfb8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x53cfb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53cfbc: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x53CFBCu;
    {
        const bool branch_taken_0x53cfbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CFBCu;
        // 0x53cfc0: 0x240214f0  addiu       $v0, $zero, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cfbc) {
            ctx->pc = 0x53CEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53cee0;
        }
    }
    ctx->pc = 0x53CFC4u;
label_53cfc4:
    // 0x53cfc4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x53cfc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x53cfc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x53cfc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cfcc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x53cfccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53cfd0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x53cfd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53cfd4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x53cfd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53cfd8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x53cfd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53cfdc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x53cfdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53cfe0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x53cfe0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53cfe4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x53cfe4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53cfe8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x53cfe8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53cfec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53cfecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53cff0: 0x3e00008  jr          $ra
    ctx->pc = 0x53CFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CFF0u;
        // 0x53cff4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53CFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53CFF8u;
}

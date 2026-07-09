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

// Function: sub_0048ED30
// Address: 0x48ed30 - 0x48ee58
void sub_0048ED30_0x48ed30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048ED30_0x48ed30");
#endif

    switch (ctx->pc) {
        case 0x48ed78u: goto label_48ed78;
        case 0x48ed90u: goto label_48ed90;
        case 0x48edacu: goto label_48edac;
        case 0x48edc0u: goto label_48edc0;
        case 0x48edf0u: goto label_48edf0;
        case 0x48ee10u: goto label_48ee10;
        case 0x48ee30u: goto label_48ee30;
        default: break;
    }

    ctx->pc = 0x48ed30u;

    // 0x48ed30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x48ed30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x48ed34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48ed34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48ed38: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x48ed38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x48ed3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x48ed3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x48ed40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x48ed40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ed44: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x48ed44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x48ed48: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x48ed48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ed4c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x48ed4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ed50: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x48ed50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x48ed54: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x48ed54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x48ed58: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x48ed58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x48ed5c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x48ed5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x48ed60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x48ed60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ed64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48ed64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48ed68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x48ed68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ed6c: 0xa38289e8  sb          $v0, -0x7618($gp)
    ctx->pc = 0x48ed6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937064), (uint8_t)GPR_U32(ctx, 2));
    // 0x48ed70: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x48ED70u;
    SET_GPR_U32(ctx, 31, 0x48ED78u);
    ctx->pc = 0x48ED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ED70u;
    // 0x48ed74: 0x24110018  addiu       $s1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x48ED70u, 0x48ED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ED78u;
label_48ed78:
    // 0x48ed78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x48ed78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ed7c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x48ed7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x48ed80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x48ed80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ed84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x48ed84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ed88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x48ED88u;
    SET_GPR_U32(ctx, 31, 0x48ED90u);
    ctx->pc = 0x48ED8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ED88u;
    // 0x48ed8c: 0xaf824f58  sw          $v0, 0x4F58($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20312), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x48ED88u, 0x48ED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ED90u;
label_48ed90:
    // 0x48ed90: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x48ed90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x48ed94: 0x8c6326c8  lw          $v1, 0x26C8($v1)
    ctx->pc = 0x48ed94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9126C8u));
    // 0x48ed98: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x48ed98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x48ed9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ed9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48eda0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x48eda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48eda4: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x48EDA4u;
    SET_GPR_U32(ctx, 31, 0x48EDACu);
    ctx->pc = 0x48EDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EDA4u;
    // 0x48eda8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x48EDA4u, 0x48EDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EDACu;
label_48edac:
    // 0x48edac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x48edacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48edb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x48edb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48edb4: 0x2132018  mult        $a0, $s0, $s3
    ctx->pc = 0x48edb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x48edb8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x48EDB8u;
    SET_GPR_U32(ctx, 31, 0x48EDC0u);
    ctx->pc = 0x48EDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EDB8u;
    // 0x48edbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x48EDB8u, 0x48EDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EDC0u;
label_48edc0:
    // 0x48edc0: 0x211001b  divu        $zero, $s0, $s1
    ctx->pc = 0x48edc0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x48edc4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x48edc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x48edc8: 0xac2226cc  sw          $v0, 0x26CC($at)
    ctx->pc = 0x48edc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9126CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9126CCu, _value); } while (0);
    // 0x48edcc: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x48edccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x48edd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x48edd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48edd4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x48EDD4u;
    {
        const bool branch_taken_0x48edd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x48edd4) {
            ctx->pc = 0x48EDD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48EDD4u;
            // 0x48edd8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x48EDDCu;
            goto label_48eddc;
        }
    }
    ctx->pc = 0x48EDDCu;
label_48eddc:
    // 0x48eddc: 0x8012  mflo        $s0
    ctx->pc = 0x48eddcu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x48ede0: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x48EDE0u;
    {
        const bool branch_taken_0x48ede0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x48EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EDE0u;
        // 0x48ede4: 0xaf904f60  sw          $s0, 0x4F60($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20320), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ede0) {
            ctx->pc = 0x48EE28u;
            goto label_48ee28;
        }
    }
    ctx->pc = 0x48EDE8u;
    // 0x48ede8: 0x3c14008b  lui         $s4, 0x8B
    ctx->pc = 0x48ede8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)139 << 16));
    // 0x48edec: 0x24100018  addiu       $s0, $zero, 0x18
    ctx->pc = 0x48edecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_48edf0:
    // 0x48edf0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x48edf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x48edf4: 0x8cc626d0  lw          $a2, 0x26D0($a2)
    ctx->pc = 0x48edf4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9126D0u));
    // 0x48edf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x48edf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48edfc: 0x2685e5d8  addiu       $a1, $s4, -0x1A28
    ctx->pc = 0x48edfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960600));
    // 0x48ee00: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x48ee00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x48ee04: 0x3012  mflo        $a2
    ctx->pc = 0x48ee04u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x48ee08: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x48EE08u;
    SET_GPR_U32(ctx, 31, 0x48EE10u);
    ctx->pc = 0x48EE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EE08u;
    // 0x48ee0c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x48EE08u, 0x48EE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EE10u;
label_48ee10:
    // 0x48ee10: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x48ee10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x48ee14: 0x8c6326d0  lw          $v1, 0x26D0($v1)
    ctx->pc = 0x48ee14u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9126D0u));
    // 0x48ee18: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x48ee18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x48ee1c: 0x702018  mult        $a0, $v1, $s0
    ctx->pc = 0x48ee1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x48ee20: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x48EE20u;
    {
        const bool branch_taken_0x48ee20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48EE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EE20u;
        // 0x48ee24: 0x918821  addu        $s1, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ee20) {
            ctx->pc = 0x48EDF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48edf0;
        }
    }
    ctx->pc = 0x48EE28u;
label_48ee28:
    // 0x48ee28: 0xc123c86  jal         func_48F218
    ctx->pc = 0x48EE28u;
    SET_GPR_U32(ctx, 31, 0x48EE30u);
    ctx->pc = 0x48EE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EE28u;
    // 0x48ee2c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F218u, 0x48EE28u, 0x48EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EE30u;
label_48ee30:
    // 0x48ee30: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x48ee30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x48ee34: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x48ee34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x48ee38: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x48ee38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48ee3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x48ee3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48ee40: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x48ee40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48ee44: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x48ee44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48ee48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48ee48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48ee4c: 0x3e00008  jr          $ra
    ctx->pc = 0x48EE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EE4Cu;
        // 0x48ee50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48EE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48EE54u;
    // 0x48ee54: 0x0  nop
    ctx->pc = 0x48ee54u;
    // NOP
}

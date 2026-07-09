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

// Function: sub_007431B0
// Address: 0x7431b0 - 0x743238
void sub_007431B0_0x7431b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007431B0_0x7431b0");
#endif

    switch (ctx->pc) {
        case 0x7431d8u: goto label_7431d8;
        case 0x7431f0u: goto label_7431f0;
        case 0x7431f8u: goto label_7431f8;
        case 0x743200u: goto label_743200;
        case 0x743210u: goto label_743210;
        default: break;
    }

    ctx->pc = 0x7431b0u;

    // 0x7431b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7431b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7431b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7431b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7431b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7431b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7431bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7431bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7431c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7431c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7431c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7431c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7431c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7431c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7431cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7431ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7431d0: 0xc1d09d4  jal         func_742750
    ctx->pc = 0x7431D0u;
    SET_GPR_U32(ctx, 31, 0x7431D8u);
    ctx->pc = 0x7431D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7431D0u;
    // 0x7431d4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742750u, 0x7431D0u, 0x7431D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7431D8u;
label_7431d8:
    // 0x7431d8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7431d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7431dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7431dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7431e0: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x7431e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x7431e4: 0x1604000d  bne         $s0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x7431E4u;
    {
        const bool branch_taken_0x7431e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x7431E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7431E4u;
        // 0x7431e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7431e4) {
            ctx->pc = 0x74321Cu;
            goto label_74321c;
        }
    }
    ctx->pc = 0x7431ECu;
    // 0x7431ec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7431ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7431f0:
    // 0x7431f0: 0xc0f4a1e  jal         func_3D2878
    ctx->pc = 0x7431F0u;
    SET_GPR_U32(ctx, 31, 0x7431F8u);
    ctx->pc = 0x7431F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7431F0u;
    // 0x7431f4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2878u, 0x7431F0u, 0x7431F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7431F8u;
label_7431f8:
    // 0x7431f8: 0xc1d1cda  jal         func_747368
    ctx->pc = 0x7431F8u;
    SET_GPR_U32(ctx, 31, 0x743200u);
    ctx->pc = 0x7431FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7431F8u;
    // 0x7431fc: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747368u, 0x7431F8u, 0x743200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743200u;
label_743200:
    // 0x743200: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x743200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x743204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743208: 0xc1d0a64  jal         func_742990
    ctx->pc = 0x743208u;
    SET_GPR_U32(ctx, 31, 0x743210u);
    ctx->pc = 0x74320Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743208u;
    // 0x74320c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742990u, 0x743208u, 0x743210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743210u;
label_743210:
    // 0x743210: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x743210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743214: 0x1212fff6  beq         $s0, $s2, . + 4 + (-0xA << 2)
    ctx->pc = 0x743214u;
    {
        const bool branch_taken_0x743214 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x743218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743214u;
        // 0x743218: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743214) {
            ctx->pc = 0x7431F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7431f0;
        }
    }
    ctx->pc = 0x74321Cu;
label_74321c:
    // 0x74321c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x74321cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x743220: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x743220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x743224: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x743224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x743228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74322c: 0x3e00008  jr          $ra
    ctx->pc = 0x74322Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x743230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74322Cu;
        // 0x743230: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74322Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743234u;
    // 0x743234: 0x0  nop
    ctx->pc = 0x743234u;
    // NOP
}

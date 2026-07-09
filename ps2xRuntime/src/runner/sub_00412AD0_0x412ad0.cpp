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

// Function: sub_00412AD0
// Address: 0x412ad0 - 0x412b30
void sub_00412AD0_0x412ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00412AD0_0x412ad0");
#endif

    switch (ctx->pc) {
        case 0x412aecu: goto label_412aec;
        case 0x412afcu: goto label_412afc;
        default: break;
    }

    ctx->pc = 0x412ad0u;

    // 0x412ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x412ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x412ad4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x412ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x412ad8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x412ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x412adc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x412adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x412ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x412ae4: 0xc10430a  jal         func_410C28
    ctx->pc = 0x412AE4u;
    SET_GPR_U32(ctx, 31, 0x412AECu);
    ctx->pc = 0x412AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412AE4u;
    // 0x412ae8: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410C28u, 0x412AE4u, 0x412AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412AECu;
label_412aec:
    // 0x412aec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x412AECu;
    {
        const bool branch_taken_0x412aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x412AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412AECu;
        // 0x412af0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412aec) {
            ctx->pc = 0x412B18u;
            goto label_412b18;
        }
    }
    ctx->pc = 0x412AF4u;
    // 0x412af4: 0xc104ae2  jal         func_412B88
    ctx->pc = 0x412AF4u;
    SET_GPR_U32(ctx, 31, 0x412AFCu);
    ctx->pc = 0x412AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412AF4u;
    // 0x412af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412B88u, 0x412AF4u, 0x412AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412AFCu;
label_412afc:
    // 0x412afc: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x412afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x412b00: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x412b00u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x412b04: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x412B04u;
    {
        const bool branch_taken_0x412b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x412b04) {
            ctx->pc = 0x412B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x412B04u;
            // 0x412b08: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x412B0Cu;
            goto label_412b0c;
        }
    }
    ctx->pc = 0x412B0Cu;
label_412b0c:
    // 0x412b0c: 0x1012  mflo        $v0
    ctx->pc = 0x412b0cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x412b10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x412b10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412b14: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x412b14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_412b18:
    // 0x412b18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x412b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x412b1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x412b1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x412b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x412b24: 0x3e00008  jr          $ra
    ctx->pc = 0x412B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412B24u;
        // 0x412b28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412B2Cu;
    // 0x412b2c: 0x0  nop
    ctx->pc = 0x412b2cu;
    // NOP
}

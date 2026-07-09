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

// Function: FUN_005cc230
// Address: 0x5cc230 - 0x5cc2d0
void FUN_005cc230_0x5cc230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cc230_0x5cc230");
#endif

    switch (ctx->pc) {
        case 0x5cc254u: goto label_5cc254;
        case 0x5cc288u: goto label_5cc288;
        case 0x5cc290u: goto label_5cc290;
        case 0x5cc2b0u: goto label_5cc2b0;
        default: break;
    }

    ctx->pc = 0x5cc230u;

    // 0x5cc230: 0x8f84996c  lw          $a0, -0x6694($gp)
    ctx->pc = 0x5cc230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cc234: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5cc234u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5cc238: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5cc238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5cc23c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5cc23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5cc240: 0x248402d0  addiu       $a0, $a0, 0x2D0
    ctx->pc = 0x5cc240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 720));
    // 0x5cc244: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5cc244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5cc248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cc248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cc24c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CC24Cu;
    SET_GPR_U32(ctx, 31, 0x5CC254u);
    ctx->pc = 0x5CC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC24Cu;
    // 0x5cc250: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CC24Cu, 0x5CC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC254u;
label_5cc254:
    // 0x5cc254: 0x8f84996c  lw          $a0, -0x6694($gp)
    ctx->pc = 0x5cc254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cc258: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5cc258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc25c: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x5cc25cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5cc260: 0x24060168  addiu       $a2, $zero, 0x168
    ctx->pc = 0x5cc260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5cc264: 0x8c8302d4  lw          $v1, 0x2D4($a0)
    ctx->pc = 0x5cc264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 724)));
    // 0x5cc268: 0x8c8202d8  lw          $v0, 0x2D8($a0)
    ctx->pc = 0x5cc268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 728)));
    // 0x5cc26c: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5cc26cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5cc270: 0x462818  mult        $a1, $v0, $a2
    ctx->pc = 0x5cc270u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5cc274: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x5cc274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5cc278: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x5CC278u;
    {
        const bool branch_taken_0x5cc278 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC278u;
        // 0x5cc27c: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc278) {
            ctx->pc = 0x5CC2B4u;
            goto label_5cc2b4;
        }
    }
    ctx->pc = 0x5CC280u;
    // 0x5cc280: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CC280u;
    SET_GPR_U32(ctx, 31, 0x5CC288u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CC280u, 0x5CC288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC288u;
label_5cc288:
    // 0x5cc288: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CC288u;
    SET_GPR_U32(ctx, 31, 0x5CC290u);
    ctx->pc = 0x5CC28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC288u;
    // 0x5cc28c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CC288u, 0x5CC290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC290u;
label_5cc290:
    // 0x5cc290: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5cc290u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5cc294: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5cc294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cc298: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CC298u;
    {
        const bool branch_taken_0x5cc298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5cc298) {
            ctx->pc = 0x5CC29Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC298u;
            // 0x5cc29c: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC2A8u;
            goto label_5cc2a8;
        }
    }
    ctx->pc = 0x5CC2A0u;
    // 0x5cc2a0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x5cc2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x5cc2a4: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x5cc2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_5cc2a8:
    // 0x5cc2a8: 0xc172ac8  jal         func_5CAB20
    ctx->pc = 0x5CC2A8u;
    SET_GPR_U32(ctx, 31, 0x5CC2B0u);
    ctx->pc = 0x5CC2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC2A8u;
    // 0x5cc2ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CAB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CAB20u, 0x5CC2A8u, 0x5CC2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC2B0u;
label_5cc2b0:
    // 0x5cc2b0: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x5cc2b0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5cc2b4:
    // 0x5cc2b4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5cc2b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc2b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5cc2b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cc2bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5cc2bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cc2c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5cc2c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cc2c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cc2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cc2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5CC2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CC2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC2C8u;
        // 0x5cc2cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CC2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CC2D0u;
}

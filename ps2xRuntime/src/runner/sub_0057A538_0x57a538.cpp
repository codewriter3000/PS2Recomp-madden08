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

// Function: sub_0057A538
// Address: 0x57a538 - 0x57a5b8
void sub_0057A538_0x57a538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057A538_0x57a538");
#endif

    switch (ctx->pc) {
        case 0x57a56cu: goto label_57a56c;
        case 0x57a588u: goto label_57a588;
        case 0x57a598u: goto label_57a598;
        default: break;
    }

    ctx->pc = 0x57a538u;

    // 0x57a538: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57a538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x57a53c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x57a53cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a540: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57a540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57a544: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57a544u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a548: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x57a548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x57a54c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x57a54cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a550: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x57a550u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a554: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57a554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57a558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a55c: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x57a55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x57a560: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x57a560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x57a564: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x57A564u;
    SET_GPR_U32(ctx, 31, 0x57A56Cu);
    ctx->pc = 0x57A568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A564u;
    // 0x57a568: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x57A564u, 0x57A56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A56Cu;
label_57a56c:
    // 0x57a56c: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x57a56cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x57a570: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x57a570u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x57a574: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57a574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a578: 0x24e7a508  addiu       $a3, $a3, -0x5AF8
    ctx->pc = 0x57a578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944008));
    // 0x57a57c: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x57a57cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x57a580: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x57A580u;
    SET_GPR_U32(ctx, 31, 0x57A588u);
    ctx->pc = 0x57A584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A580u;
    // 0x57a584: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x57A580u, 0x57A588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A588u;
label_57a588:
    // 0x57a588: 0x2604d358  addiu       $a0, $s0, -0x2CA8
    ctx->pc = 0x57a588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955864));
    // 0x57a58c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57a58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a590: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x57A590u;
    SET_GPR_U32(ctx, 31, 0x57A598u);
    ctx->pc = 0x57A594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A590u;
    // 0x57a594: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x57A590u, 0x57A598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A598u;
label_57a598:
    // 0x57a598: 0xae12d358  sw          $s2, -0x2CA8($s0)
    ctx->pc = 0x57a598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294955864), GPR_U32(ctx, 18));
    // 0x57a59c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57a59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57a5a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57a5a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57a5a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x57a5a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57a5a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a5ac: 0x3e00008  jr          $ra
    ctx->pc = 0x57A5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A5ACu;
        // 0x57a5b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A5B4u;
    // 0x57a5b4: 0x0  nop
    ctx->pc = 0x57a5b4u;
    // NOP
}

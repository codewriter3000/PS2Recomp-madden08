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

// Function: FUN_00586898
// Address: 0x586898 - 0x586930
void FUN_00586898_0x586898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00586898_0x586898");
#endif

    switch (ctx->pc) {
        case 0x5868d0u: goto label_5868d0;
        case 0x5868ecu: goto label_5868ec;
        case 0x586900u: goto label_586900;
        case 0x586918u: goto label_586918;
        default: break;
    }

    ctx->pc = 0x586898u;

    // 0x586898: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x586898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x58689c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x58689cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5868a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5868a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5868a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5868a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5868a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5868a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5868ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5868acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5868b0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5868b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5868b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5868b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5868b8: 0x24a582a0  addiu       $a1, $a1, -0x7D60
    ctx->pc = 0x5868b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935200));
    // 0x5868bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5868bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5868c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5868c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5868c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5868c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5868c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5868C8u;
    SET_GPR_U32(ctx, 31, 0x5868D0u);
    ctx->pc = 0x5868CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5868C8u;
    // 0x5868cc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5868C8u, 0x5868D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5868D0u;
label_5868d0:
    // 0x5868d0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5868d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5868d4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5868d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5868d8: 0x245015b8  addiu       $s0, $v0, 0x15B8
    ctx->pc = 0x5868d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5560));
    // 0x5868dc: 0x246300bc  addiu       $v1, $v1, 0xBC
    ctx->pc = 0x5868dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 188));
    // 0x5868e0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x5868e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8615BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8615BCu, _value); } while (0);
    // 0x5868e4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5868E4u;
    SET_GPR_U32(ctx, 31, 0x5868ECu);
    ctx->pc = 0x5868E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5868E4u;
    // 0x5868e8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5868E4u, 0x5868ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5868ECu;
label_5868ec:
    // 0x5868ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5868ECu;
    {
        const bool branch_taken_0x5868ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5868F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5868ECu;
        // 0x5868f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5868ec) {
            ctx->pc = 0x586908u;
            goto label_586908;
        }
    }
    ctx->pc = 0x5868F4u;
    // 0x5868f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5868f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5868f8: 0xc204db2  jal         func_8136C8
    ctx->pc = 0x5868F8u;
    SET_GPR_U32(ctx, 31, 0x586900u);
    ctx->pc = 0x5868FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5868F8u;
    // 0x5868fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136C8u, 0x5868F8u, 0x586900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586900u;
label_586900:
    // 0x586900: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x586900u;
    {
        const bool branch_taken_0x586900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586900u;
        // 0x586904: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586900) {
            ctx->pc = 0x58691Cu;
            goto label_58691c;
        }
    }
    ctx->pc = 0x586908u;
label_586908:
    // 0x586908: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x586908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58690c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x58690cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586910: 0xc1de032  jal         func_7780C8
    ctx->pc = 0x586910u;
    SET_GPR_U32(ctx, 31, 0x586918u);
    ctx->pc = 0x586914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586910u;
    // 0x586914: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7780C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7780C8u, 0x586910u, 0x586918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586918u;
label_586918:
    // 0x586918: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x586918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_58691c:
    // 0x58691c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x58691cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x586920: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x586920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x586924: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x586924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x586928: 0x3e00008  jr          $ra
    ctx->pc = 0x586928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586928u;
        // 0x58692c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x586928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x586930u;
}

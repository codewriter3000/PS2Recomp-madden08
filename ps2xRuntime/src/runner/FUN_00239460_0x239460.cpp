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

// Function: FUN_00239460
// Address: 0x239460 - 0x2394f8
void FUN_00239460_0x239460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00239460_0x239460");
#endif

    switch (ctx->pc) {
        case 0x239494u: goto label_239494;
        case 0x2394b0u: goto label_2394b0;
        case 0x2394c4u: goto label_2394c4;
        case 0x2394d8u: goto label_2394d8;
        case 0x2394e0u: goto label_2394e0;
        default: break;
    }

    ctx->pc = 0x239460u;

    // 0x239460: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x239460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x239464: 0x9382de12  lbu         $v0, -0x21EE($gp)
    ctx->pc = 0x239464u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958610)));
    // 0x239468: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x239468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23946c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23946cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x239470: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x239470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239474: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x239474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x239478: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x239478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23947c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23947cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239480: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x239480u;
    {
        const bool branch_taken_0x239480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x239484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239480u;
        // 0x239484: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239480) {
            ctx->pc = 0x2394B8u;
            goto label_2394b8;
        }
    }
    ctx->pc = 0x239488u;
    // 0x239488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x239488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23948c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23948Cu;
    SET_GPR_U32(ctx, 31, 0x239494u);
    ctx->pc = 0x239490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23948Cu;
    // 0x239490: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23948Cu, 0x239494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239494u;
label_239494:
    // 0x239494: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x239494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x239498: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x239498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23949c: 0x8c422e88  lw          $v0, 0x2E88($v0)
    ctx->pc = 0x23949cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E88u));
    // 0x2394a0: 0x2052818  mult        $a1, $s0, $a1
    ctx->pc = 0x2394a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2394a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2394a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2394a8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2394A8u;
    SET_GPR_U32(ctx, 31, 0x2394B0u);
    ctx->pc = 0x2394ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2394A8u;
    // 0x2394ac: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2394A8u, 0x2394B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2394B0u;
label_2394b0:
    // 0x2394b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2394B0u;
    {
        const bool branch_taken_0x2394b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2394B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2394B0u;
        // 0x2394b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2394b0) {
            ctx->pc = 0x2394E0u;
            goto label_2394e0;
        }
    }
    ctx->pc = 0x2394B8u;
label_2394b8:
    // 0x2394b8: 0x102400  sll         $a0, $s0, 16
    ctx->pc = 0x2394b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x2394bc: 0xc08e4ec  jal         func_2393B0
    ctx->pc = 0x2394BCu;
    SET_GPR_U32(ctx, 31, 0x2394C4u);
    ctx->pc = 0x2394C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2394BCu;
    // 0x2394c0: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2393B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2393B0u, 0x2394BCu, 0x2394C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2394C4u;
label_2394c4:
    // 0x2394c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2394c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2394c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2394c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2394cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2394ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2394d0: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2394D0u;
    SET_GPR_U32(ctx, 31, 0x2394D8u);
    ctx->pc = 0x2394D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2394D0u;
    // 0x2394d4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2394D0u, 0x2394D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2394D8u;
label_2394d8:
    // 0x2394d8: 0xc08e34a  jal         func_238D28
    ctx->pc = 0x2394D8u;
    SET_GPR_U32(ctx, 31, 0x2394E0u);
    ctx->pc = 0x2394DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2394D8u;
    // 0x2394dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238D28u, 0x2394D8u, 0x2394E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2394E0u;
label_2394e0:
    // 0x2394e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2394e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2394e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2394e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2394e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2394e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2394ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2394ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2394f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2394F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2394F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2394F0u;
        // 0x2394f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2394F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2394F8u;
}

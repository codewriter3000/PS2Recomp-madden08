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

// Function: FUN_002ba9a0
// Address: 0x2ba9a0 - 0x2baa30
void FUN_002ba9a0_0x2ba9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ba9a0_0x2ba9a0");
#endif

    switch (ctx->pc) {
        case 0x2ba9b4u: goto label_2ba9b4;
        case 0x2ba9d4u: goto label_2ba9d4;
        case 0x2ba9dcu: goto label_2ba9dc;
        case 0x2ba9f0u: goto label_2ba9f0;
        case 0x2baa08u: goto label_2baa08;
        case 0x2baa1cu: goto label_2baa1c;
        default: break;
    }

    ctx->pc = 0x2ba9a0u;

    // 0x2ba9a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ba9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ba9a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ba9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2ba9a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ba9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ba9ac: 0xc0aeb7e  jal         func_2BADF8
    ctx->pc = 0x2BA9ACu;
    SET_GPR_U32(ctx, 31, 0x2BA9B4u);
    ctx->pc = 0x2BADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BADF8u, 0x2BA9ACu, 0x2BA9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA9B4u;
label_2ba9b4:
    // 0x2ba9b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ba9b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba9b8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba9bc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2ba9bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2ba9c0: 0x24a54538  addiu       $a1, $a1, 0x4538
    ctx->pc = 0x2ba9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17720));
    // 0x2ba9c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2ba9c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba9c8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2ba9c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba9cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA9CCu;
    SET_GPR_U32(ctx, 31, 0x2BA9D4u);
    ctx->pc = 0x2BA9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA9CCu;
    // 0x2ba9d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA9CCu, 0x2BA9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA9D4u;
label_2ba9d4:
    // 0x2ba9d4: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x2BA9D4u;
    SET_GPR_U32(ctx, 31, 0x2BA9DCu);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x2BA9D4u, 0x2BA9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA9DCu;
label_2ba9dc:
    // 0x2ba9dc: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2ba9dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ba9e0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba9e4: 0x24a54580  addiu       $a1, $a1, 0x4580
    ctx->pc = 0x2ba9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17792));
    // 0x2ba9e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA9E8u;
    SET_GPR_U32(ctx, 31, 0x2BA9F0u);
    ctx->pc = 0x2BA9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA9E8u;
    // 0x2ba9ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA9E8u, 0x2BA9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA9F0u;
label_2ba9f0:
    // 0x2ba9f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ba9f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba9f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ba9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba9f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ba9f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba9fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2ba9fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baa00: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x2BAA00u;
    SET_GPR_U32(ctx, 31, 0x2BAA08u);
    ctx->pc = 0x2BAA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BAA00u;
    // 0x2baa04: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x2BAA00u, 0x2BAA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BAA08u;
label_2baa08:
    // 0x2baa08: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2baa08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2baa0c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BAA0Cu;
    {
        const bool branch_taken_0x2baa0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAA0Cu;
        // 0x2baa10: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baa0c) {
            ctx->pc = 0x2BAA20u;
            goto label_2baa20;
        }
    }
    ctx->pc = 0x2BAA14u;
    // 0x2baa14: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x2BAA14u;
    SET_GPR_U32(ctx, 31, 0x2BAA1Cu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x2BAA14u, 0x2BAA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BAA1Cu;
label_2baa1c:
    // 0x2baa1c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2baa1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2baa20:
    // 0x2baa20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2baa20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2baa24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2baa24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2baa28: 0x3e00008  jr          $ra
    ctx->pc = 0x2BAA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BAA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAA28u;
        // 0x2baa2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BAA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BAA30u;
}

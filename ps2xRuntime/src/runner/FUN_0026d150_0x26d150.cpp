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

// Function: FUN_0026d150
// Address: 0x26d150 - 0x26d1c8
void FUN_0026d150_0x26d150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026d150_0x26d150");
#endif

    switch (ctx->pc) {
        case 0x26d168u: goto label_26d168;
        case 0x26d170u: goto label_26d170;
        case 0x26d184u: goto label_26d184;
        case 0x26d18cu: goto label_26d18c;
        case 0x26d1a4u: goto label_26d1a4;
        case 0x26d1acu: goto label_26d1ac;
        case 0x26d1b4u: goto label_26d1b4;
        default: break;
    }

    ctx->pc = 0x26d150u;

    // 0x26d150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26d150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26d154: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x26d154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x26d158: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26d158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26d15c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26d15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26d160: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x26D160u;
    SET_GPR_U32(ctx, 31, 0x26D168u);
    ctx->pc = 0x26D164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D160u;
    // 0x26d164: 0x3c100016  lui         $s0, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x26D160u, 0x26D168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D168u;
label_26d168:
    // 0x26d168: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26D168u;
    SET_GPR_U32(ctx, 31, 0x26D170u);
    ctx->pc = 0x26D16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D168u;
    // 0x26d16c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26D168u, 0x26D170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D170u;
label_26d170:
    // 0x26d170: 0x3c060200  lui         $a2, 0x200
    ctx->pc = 0x26d170u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)512 << 16));
    // 0x26d174: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26d174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d178: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26d178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d17c: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x26D17Cu;
    SET_GPR_U32(ctx, 31, 0x26D184u);
    ctx->pc = 0x26D180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D17Cu;
    // 0x26d180: 0x34c60010  ori         $a2, $a2, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x26D17Cu, 0x26D184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D184u;
label_26d184:
    // 0x26d184: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26D184u;
    SET_GPR_U32(ctx, 31, 0x26D18Cu);
    ctx->pc = 0x26D188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D184u;
    // 0x26d188: 0x2610c890  addiu       $s0, $s0, -0x3770 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26D184u, 0x26D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D18Cu;
label_26d18c:
    // 0x26d18c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26d18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d190: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26d190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d194: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x26d194u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d198: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26d198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d19c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D19Cu;
    SET_GPR_U32(ctx, 31, 0x26D1A4u);
    ctx->pc = 0x26D1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D19Cu;
    // 0x26d1a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D19Cu, 0x26D1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D1A4u;
label_26d1a4:
    // 0x26d1a4: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26D1A4u;
    SET_GPR_U32(ctx, 31, 0x26D1ACu);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26D1A4u, 0x26D1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D1ACu;
label_26d1ac:
    // 0x26d1ac: 0xc18ef70  jal         func_63BDC0
    ctx->pc = 0x26D1ACu;
    SET_GPR_U32(ctx, 31, 0x26D1B4u);
    ctx->pc = 0x26D1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D1ACu;
    // 0x26d1b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BDC0u, 0x26D1ACu, 0x26D1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D1B4u;
label_26d1b4:
    // 0x26d1b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x26d1b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26d1b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26d1b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d1bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26d1bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x26D1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D1C0u;
        // 0x26d1c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D1C8u;
}

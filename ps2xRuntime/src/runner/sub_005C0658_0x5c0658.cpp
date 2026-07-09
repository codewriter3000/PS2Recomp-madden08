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

// Function: sub_005C0658
// Address: 0x5c0658 - 0x5c06b0
void sub_005C0658_0x5c0658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C0658_0x5c0658");
#endif

    switch (ctx->pc) {
        case 0x5c0680u: goto label_5c0680;
        case 0x5c068cu: goto label_5c068c;
        case 0x5c0694u: goto label_5c0694;
        case 0x5c069cu: goto label_5c069c;
        default: break;
    }

    ctx->pc = 0x5c0658u;

    // 0x5c0658: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5c0658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5c065c: 0x3c08696e  lui         $t0, 0x696E
    ctx->pc = 0x5c065cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26990 << 16));
    // 0x5c0660: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5c0660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5c0664: 0x278598d8  addiu       $a1, $gp, -0x6728
    ctx->pc = 0x5c0664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940888));
    // 0x5c0668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c0668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c066c: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x5c066cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5c0670: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5c0670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0674: 0x35086a72  ori         $t0, $t0, 0x6A72
    ctx->pc = 0x5c0674u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27250);
    // 0x5c0678: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x5C0678u;
    SET_GPR_U32(ctx, 31, 0x5C0680u);
    ctx->pc = 0x5C067Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0678u;
    // 0x5c067c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x5C0678u, 0x5C0680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0680u;
label_5c0680:
    // 0x5c0680: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c0680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0684: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x5C0684u;
    SET_GPR_U32(ctx, 31, 0x5C068Cu);
    ctx->pc = 0x5C0688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0684u;
    // 0x5c0688: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x5C0684u, 0x5C068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C068Cu;
label_5c068c:
    // 0x5c068c: 0xc16fe0c  jal         func_5BF830
    ctx->pc = 0x5C068Cu;
    SET_GPR_U32(ctx, 31, 0x5C0694u);
    ctx->pc = 0x5C0690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C068Cu;
    // 0x5c0690: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF830u, 0x5C068Cu, 0x5C0694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0694u;
label_5c0694:
    // 0x5c0694: 0xc206862  jal         func_81A188
    ctx->pc = 0x5C0694u;
    SET_GPR_U32(ctx, 31, 0x5C069Cu);
    ctx->pc = 0x5C0698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0694u;
    // 0x5c0698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5C0694u, 0x5C069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C069Cu;
label_5c069c:
    // 0x5c069c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5c069cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c06a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c06a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c06a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5C06A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C06A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C06A4u;
        // 0x5c06a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C06A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C06ACu;
    // 0x5c06ac: 0x0  nop
    ctx->pc = 0x5c06acu;
    // NOP
}

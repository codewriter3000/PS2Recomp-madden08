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

// Function: FUN_003a17d0
// Address: 0x3a17d0 - 0x3a1824
void FUN_003a17d0_0x3a17d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a17d0_0x3a17d0");
#endif

    switch (ctx->pc) {
        case 0x3a17ecu: goto label_3a17ec;
        case 0x3a17f8u: goto label_3a17f8;
        case 0x3a180cu: goto label_3a180c;
        case 0x3a1814u: goto label_3a1814;
        default: break;
    }

    ctx->pc = 0x3a17d0u;

    // 0x3a17d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a17d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a17d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a17d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a17d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a17d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a17dc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A17DCu;
    {
        const bool branch_taken_0x3a17dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A17E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A17DCu;
        // 0x3a17e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a17dc) {
            ctx->pc = 0x3A180Cu;
            goto label_3a180c;
        }
    }
    ctx->pc = 0x3A17E4u;
    // 0x3a17e4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A17E4u;
    SET_GPR_U32(ctx, 31, 0x3A17ECu);
    ctx->pc = 0x3A17E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A17E4u;
    // 0x3a17e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A17E4u, 0x3A17ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A17ECu;
label_3a17ec:
    // 0x3a17ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a17ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a17f0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A17F0u;
    SET_GPR_U32(ctx, 31, 0x3A17F8u);
    ctx->pc = 0x3A17F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A17F0u;
    // 0x3a17f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A17F0u, 0x3A17F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A17F8u;
label_3a17f8:
    // 0x3a17f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a17f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a17fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a17fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1800: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    // 0x3a1804: 0xc0e3f48  jal         func_38FD20
    ctx->pc = 0x3A1804u;
    SET_GPR_U32(ctx, 31, 0x3A180Cu);
    ctx->pc = 0x3A1808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1804u;
    // 0x3a1808: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38FD20u, 0x3A1804u, 0x3A180Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A180Cu;
label_3a180c:
    // 0x3a180c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A180Cu;
    SET_GPR_U32(ctx, 31, 0x3A1814u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A180Cu, 0x3A1814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1814u;
label_3a1814:
    // 0x3a1814: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a1814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a1818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a181c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A181Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A181Cu;
        // 0x3a1820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A181Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1824u;
}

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

// Function: sub_002504A8
// Address: 0x2504a8 - 0x250530
void sub_002504A8_0x2504a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002504A8_0x2504a8");
#endif

    switch (ctx->pc) {
        case 0x2504d0u: goto label_2504d0;
        case 0x2504e0u: goto label_2504e0;
        case 0x2504e8u: goto label_2504e8;
        case 0x250504u: goto label_250504;
        case 0x25050cu: goto label_25050c;
        case 0x250520u: goto label_250520;
        default: break;
    }

    ctx->pc = 0x2504a8u;

    // 0x2504a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2504a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2504ac: 0x8f82e5e8  lw          $v0, -0x1A18($gp)
    ctx->pc = 0x2504acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    // 0x2504b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2504b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2504b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2504b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2504b8: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x2504b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2504bc: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2504BCu;
    {
        const bool branch_taken_0x2504bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2504C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2504BCu;
        // 0x2504c0: 0x3c054e4f  lui         $a1, 0x4E4F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20047 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2504bc) {
            ctx->pc = 0x2504E0u;
            goto label_2504e0;
        }
    }
    ctx->pc = 0x2504C4u;
    // 0x2504c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2504c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2504c8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2504C8u;
    SET_GPR_U32(ctx, 31, 0x2504D0u);
    ctx->pc = 0x2504CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2504C8u;
    // 0x2504cc: 0x34a54d63  ori         $a1, $a1, 0x4D63 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2504C8u, 0x2504D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2504D0u;
label_2504d0:
    // 0x2504d0: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x2504d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x2504d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2504d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2504d8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2504D8u;
    SET_GPR_U32(ctx, 31, 0x2504E0u);
    ctx->pc = 0x2504DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2504D8u;
    // 0x2504dc: 0x34a54550  ori         $a1, $a1, 0x4550 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17744);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2504D8u, 0x2504E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2504E0u;
label_2504e0:
    // 0x2504e0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2504E0u;
    SET_GPR_U32(ctx, 31, 0x2504E8u);
    ctx->pc = 0x2504E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2504E0u;
    // 0x2504e4: 0x8f84e5e8  lw          $a0, -0x1A18($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2504E0u, 0x2504E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2504E8u;
label_2504e8:
    // 0x2504e8: 0x8f84e5ec  lw          $a0, -0x1A14($gp)
    ctx->pc = 0x2504e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960620)));
    // 0x2504ec: 0xaf80e5e8  sw          $zero, -0x1A18($gp)
    ctx->pc = 0x2504ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960616), GPR_U32(ctx, 0));
    // 0x2504f0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2504f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2504f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2504F4u;
    {
        const bool branch_taken_0x2504f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2504f4) {
            ctx->pc = 0x250504u;
            goto label_250504;
        }
    }
    ctx->pc = 0x2504FCu;
    // 0x2504fc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2504FCu;
    SET_GPR_U32(ctx, 31, 0x250504u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2504FCu, 0x250504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250504u;
label_250504:
    // 0x250504: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x250504u;
    SET_GPR_U32(ctx, 31, 0x25050Cu);
    ctx->pc = 0x250508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250504u;
    // 0x250508: 0x8f84e5ec  lw          $a0, -0x1A14($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960620)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x250504u, 0x25050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25050Cu;
label_25050c:
    // 0x25050c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25050cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x250510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250514: 0x24a52bf0  addiu       $a1, $a1, 0x2BF0
    ctx->pc = 0x250514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11248));
    // 0x250518: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x250518u;
    SET_GPR_U32(ctx, 31, 0x250520u);
    ctx->pc = 0x25051Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250518u;
    // 0x25051c: 0xaf80e5ec  sw          $zero, -0x1A14($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960620), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x250518u, 0x250520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250520u;
label_250520:
    // 0x250520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x250520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250524: 0x3e00008  jr          $ra
    ctx->pc = 0x250524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250524u;
        // 0x250528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25052Cu;
    // 0x25052c: 0x0  nop
    ctx->pc = 0x25052cu;
    // NOP
}

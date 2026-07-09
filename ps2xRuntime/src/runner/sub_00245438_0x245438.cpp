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

// Function: sub_00245438
// Address: 0x245438 - 0x2454c0
void sub_00245438_0x245438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245438_0x245438");
#endif

    switch (ctx->pc) {
        case 0x245448u: goto label_245448;
        case 0x245450u: goto label_245450;
        case 0x245470u: goto label_245470;
        case 0x245490u: goto label_245490;
        case 0x2454b0u: goto label_2454b0;
        default: break;
    }

    ctx->pc = 0x245438u;

    // 0x245438: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x245438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24543c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24543cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x245440: 0xc1b9038  jal         func_6E40E0
    ctx->pc = 0x245440u;
    SET_GPR_U32(ctx, 31, 0x245448u);
    ctx->pc = 0x245444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245440u;
    // 0x245444: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E40E0u, 0x245440u, 0x245448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245448u;
label_245448:
    // 0x245448: 0xc065e1e  jal         func_197878
    ctx->pc = 0x245448u;
    SET_GPR_U32(ctx, 31, 0x245450u);
    ctx->pc = 0x24544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245448u;
    // 0x24544c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x245448u, 0x245450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245450u;
label_245450:
    // 0x245450: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x245450u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245454: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x245454u;
    {
        const bool branch_taken_0x245454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245454u;
        // 0x245458: 0x9382e2b7  lbu         $v0, -0x1D49($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959799)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245454) {
            ctx->pc = 0x2454B0u;
            goto label_2454b0;
        }
    }
    ctx->pc = 0x24545Cu;
    // 0x24545c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24545Cu;
    {
        const bool branch_taken_0x24545c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x245460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24545Cu;
        // 0x245460: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24545c) {
            ctx->pc = 0x245470u;
            goto label_245470;
        }
    }
    ctx->pc = 0x245464u;
    // 0x245464: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x245464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x245468: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x245468u;
    SET_GPR_U32(ctx, 31, 0x245470u);
    ctx->pc = 0x24546Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245468u;
    // 0x24546c: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x245468u, 0x245470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245470u;
label_245470:
    // 0x245470: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x245470u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245474: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x245474u;
    {
        const bool branch_taken_0x245474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x245478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245474u;
        // 0x245478: 0x9382e2b8  lbu         $v0, -0x1D48($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245474) {
            ctx->pc = 0x2454B0u;
            goto label_2454b0;
        }
    }
    ctx->pc = 0x24547Cu;
    // 0x24547c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24547Cu;
    {
        const bool branch_taken_0x24547c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x245480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24547Cu;
        // 0x245480: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24547c) {
            ctx->pc = 0x245490u;
            goto label_245490;
        }
    }
    ctx->pc = 0x245484u;
    // 0x245484: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x245484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x245488: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x245488u;
    SET_GPR_U32(ctx, 31, 0x245490u);
    ctx->pc = 0x24548Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245488u;
    // 0x24548c: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x245488u, 0x245490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245490u;
label_245490:
    // 0x245490: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x245490u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245494: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x245494u;
    {
        const bool branch_taken_0x245494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x245498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245494u;
        // 0x245498: 0x9382e2b9  lbu         $v0, -0x1D47($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959801)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245494) {
            ctx->pc = 0x2454B0u;
            goto label_2454b0;
        }
    }
    ctx->pc = 0x24549Cu;
    // 0x24549c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24549Cu;
    {
        const bool branch_taken_0x24549c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2454A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24549Cu;
        // 0x2454a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24549c) {
            ctx->pc = 0x2454B0u;
            goto label_2454b0;
        }
    }
    ctx->pc = 0x2454A4u;
    // 0x2454a4: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x2454a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x2454a8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2454A8u;
    SET_GPR_U32(ctx, 31, 0x2454B0u);
    ctx->pc = 0x2454ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2454A8u;
    // 0x2454ac: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2454A8u, 0x2454B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2454B0u;
label_2454b0:
    // 0x2454b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2454b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2454b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2454B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2454B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2454B4u;
        // 0x2454b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2454B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2454BCu;
    // 0x2454bc: 0x0  nop
    ctx->pc = 0x2454bcu;
    // NOP
}

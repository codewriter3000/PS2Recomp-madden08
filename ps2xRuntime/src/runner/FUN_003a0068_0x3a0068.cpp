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

// Function: FUN_003a0068
// Address: 0x3a0068 - 0x3a0130
void FUN_003a0068_0x3a0068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0068_0x3a0068");
#endif

    switch (ctx->pc) {
        case 0x3a0088u: goto label_3a0088;
        case 0x3a009cu: goto label_3a009c;
        case 0x3a00acu: goto label_3a00ac;
        case 0x3a00bcu: goto label_3a00bc;
        case 0x3a00d0u: goto label_3a00d0;
        case 0x3a00dcu: goto label_3a00dc;
        case 0x3a00f4u: goto label_3a00f4;
        case 0x3a00fcu: goto label_3a00fc;
        case 0x3a0114u: goto label_3a0114;
        default: break;
    }

    ctx->pc = 0x3a0068u;

    // 0x3a0068: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3a0068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3a006c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a006cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0070: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3a0070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x3a0074: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3a0074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x3a0078: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A0078u;
    {
        const bool branch_taken_0x3a0078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0078u;
        // 0x3a007c: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0078) {
            ctx->pc = 0x3A0090u;
            goto label_3a0090;
        }
    }
    ctx->pc = 0x3A0080u;
    // 0x3a0080: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0080u;
    SET_GPR_U32(ctx, 31, 0x3A0088u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0080u, 0x3A0088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0088u;
label_3a0088:
    // 0x3a0088: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x3A0088u;
    {
        const bool branch_taken_0x3a0088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0088u;
        // 0x3a008c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0088) {
            ctx->pc = 0x3A0120u;
            goto label_3a0120;
        }
    }
    ctx->pc = 0x3A0090u;
label_3a0090:
    // 0x3a0090: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x3a0090u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x3a0094: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A0094u;
    SET_GPR_U32(ctx, 31, 0x3A009Cu);
    ctx->pc = 0x3A0098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0094u;
    // 0x3a0098: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A0094u, 0x3A009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A009Cu;
label_3a009c:
    // 0x3a009c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a009cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a00a0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a00a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a00a4: 0xc0e37f4  jal         func_38DFD0
    ctx->pc = 0x3A00A4u;
    SET_GPR_U32(ctx, 31, 0x3A00ACu);
    ctx->pc = 0x3A00A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A00A4u;
    // 0x3a00a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A00A4u, 0x3A00ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A00ACu;
label_3a00ac:
    // 0x3a00ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a00acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a00b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a00b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a00b4: 0xc0e7f08  jal         func_39FC20
    ctx->pc = 0x3A00B4u;
    SET_GPR_U32(ctx, 31, 0x3A00BCu);
    ctx->pc = 0x3A00B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A00B4u;
    // 0x3a00b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FC20u, 0x3A00B4u, 0x3A00BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A00BCu;
label_3a00bc:
    // 0x3a00bc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3A00BCu;
    {
        const bool branch_taken_0x3a00bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A00BCu;
        // 0x3a00c0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a00bc) {
            ctx->pc = 0x3A0108u;
            goto label_3a0108;
        }
    }
    ctx->pc = 0x3A00C4u;
    // 0x3a00c4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a00c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a00c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3A00C8u;
    SET_GPR_U32(ctx, 31, 0x3A00D0u);
    ctx->pc = 0x3A00CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A00C8u;
    // 0x3a00cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A00C8u, 0x3A00D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A00D0u;
label_3a00d0:
    // 0x3a00d0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a00d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a00d4: 0xc0e37f4  jal         func_38DFD0
    ctx->pc = 0x3A00D4u;
    SET_GPR_U32(ctx, 31, 0x3A00DCu);
    ctx->pc = 0x3A00D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A00D4u;
    // 0x3a00d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A00D4u, 0x3A00DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A00DCu;
label_3a00dc:
    // 0x3a00dc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a00dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a00e0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x3a00e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a00e4: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x3a00e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3a00e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a00e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a00ec: 0xc0e3742  jal         func_38DD08
    ctx->pc = 0x3A00ECu;
    SET_GPR_U32(ctx, 31, 0x3A00F4u);
    ctx->pc = 0x3A00F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A00ECu;
    // 0x3a00f0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DD08u, 0x3A00ECu, 0x3A00F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A00F4u;
label_3a00f4:
    // 0x3a00f4: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A00F4u;
    SET_GPR_U32(ctx, 31, 0x3A00FCu);
    ctx->pc = 0x3A00F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A00F4u;
    // 0x3a00f8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A00F4u, 0x3A00FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A00FCu;
label_3a00fc:
    // 0x3a00fc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a00fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3a0100: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3A0100u;
    {
        const bool branch_taken_0x3a0100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0100u;
        // 0x3a0104: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0100) {
            ctx->pc = 0x3A0118u;
            goto label_3a0118;
        }
    }
    ctx->pc = 0x3A0108u;
label_3a0108:
    // 0x3a0108: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a0108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x3a010c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A010Cu;
    SET_GPR_U32(ctx, 31, 0x3A0114u);
    ctx->pc = 0x3A0110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A010Cu;
    // 0x3a0110: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A010Cu, 0x3A0114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0114u;
label_3a0114:
    // 0x3a0114: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a0114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a0118:
    // 0x3a0118: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a0118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a011c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3a011cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3a0120:
    // 0x3a0120: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3a0120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3a0124: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3a0124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3a0128: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0128u;
        // 0x3a012c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0130u;
}

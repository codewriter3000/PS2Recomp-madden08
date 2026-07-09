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

// Function: FUN_00231fd8
// Address: 0x231fd8 - 0x232078
void FUN_00231fd8_0x231fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00231fd8_0x231fd8");
#endif

    switch (ctx->pc) {
        case 0x232014u: goto label_232014;
        case 0x23202cu: goto label_23202c;
        case 0x23203cu: goto label_23203c;
        case 0x232050u: goto label_232050;
        case 0x232060u: goto label_232060;
        default: break;
    }

    ctx->pc = 0x231fd8u;

    // 0x231fd8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x231fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x231fdc: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x231fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x231fe0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x231fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x231fe4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x231fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x231fe8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x231fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231fec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x231fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x231ff0: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x231ff0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x231ff4: 0x90437170  lbu         $v1, 0x7170($v0)
    ctx->pc = 0x231ff4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x147170u));
    // 0x231ff8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x231ff8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231ffc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x231ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x232000: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x232000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232004: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x232004u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x232008: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x232008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x23200c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23200Cu;
    SET_GPR_U32(ctx, 31, 0x232014u);
    ctx->pc = 0x232010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23200Cu;
    // 0x232010: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23200Cu, 0x232014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232014u;
label_232014:
    // 0x232014: 0x600000f  bltz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x232014u;
    {
        const bool branch_taken_0x232014 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x232018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232014u;
        // 0x232018: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232014) {
            ctx->pc = 0x232054u;
            goto label_232054;
        }
    }
    ctx->pc = 0x23201Cu;
    // 0x23201c: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x23201Cu;
    {
        const bool branch_taken_0x23201c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23201c) {
            ctx->pc = 0x232034u;
            goto label_232034;
        }
    }
    ctx->pc = 0x232024u;
    // 0x232024: 0xc0874ac  jal         func_21D2B0
    ctx->pc = 0x232024u;
    SET_GPR_U32(ctx, 31, 0x23202Cu);
    ctx->pc = 0x232028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232024u;
    // 0x232028: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2B0u, 0x232024u, 0x23202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23202Cu;
label_23202c:
    // 0x23202c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23202Cu;
    {
        const bool branch_taken_0x23202c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23202Cu;
        // 0x232030: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23202c) {
            ctx->pc = 0x232040u;
            goto label_232040;
        }
    }
    ctx->pc = 0x232034u;
label_232034:
    // 0x232034: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x232034u;
    SET_GPR_U32(ctx, 31, 0x23203Cu);
    ctx->pc = 0x232038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232034u;
    // 0x232038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x232034u, 0x23203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23203Cu;
label_23203c:
    // 0x23203c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x23203cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_232040:
    // 0x232040: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x232040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232044: 0x24a5b2b0  addiu       $a1, $a1, -0x4D50
    ctx->pc = 0x232044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947504));
    // 0x232048: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x232048u;
    SET_GPR_U32(ctx, 31, 0x232050u);
    ctx->pc = 0x23204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232048u;
    // 0x23204c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x232048u, 0x232050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232050u;
label_232050:
    // 0x232050: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x232050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_232054:
    // 0x232054: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x232054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232058: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x232058u;
    SET_GPR_U32(ctx, 31, 0x232060u);
    ctx->pc = 0x23205Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232058u;
    // 0x23205c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x232058u, 0x232060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232060u;
label_232060:
    // 0x232060: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x232060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x232064: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x232064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x232068: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x232068u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23206c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23206cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232070: 0x3e00008  jr          $ra
    ctx->pc = 0x232070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232070u;
        // 0x232074: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232078u;
}

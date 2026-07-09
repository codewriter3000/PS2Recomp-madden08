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

// Function: FUN_0065d2c8
// Address: 0x65d2c8 - 0x65d390
void FUN_0065d2c8_0x65d2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065d2c8_0x65d2c8");
#endif

    switch (ctx->pc) {
        case 0x65d310u: goto label_65d310;
        case 0x65d328u: goto label_65d328;
        case 0x65d33cu: goto label_65d33c;
        case 0x65d350u: goto label_65d350;
        case 0x65d360u: goto label_65d360;
        case 0x65d374u: goto label_65d374;
        default: break;
    }

    ctx->pc = 0x65d2c8u;

    // 0x65d2c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65d2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65d2cc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65d2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65d2d0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65d2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65d2d4: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65d2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x65d2d8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65d2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65d2dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65d2dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d2e0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65d2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65d2e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d2e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d2e8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65d2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65d2ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d2f0: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65d2f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65d2f4: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65d2f4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65d2f8: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65d2f8u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65d2fc: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65d2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x65d300: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65d300u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
    // 0x65d304: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65d304u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65d308: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D308u;
    SET_GPR_U32(ctx, 31, 0x65D310u);
    ctx->pc = 0x65D30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D308u;
    // 0x65d30c: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D308u, 0x65D310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D310u;
label_65d310:
    // 0x65d310: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d314: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d318: 0x24a5c198  addiu       $a1, $a1, -0x3E68
    ctx->pc = 0x65d318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951320));
    // 0x65d31c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d320: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D320u;
    SET_GPR_U32(ctx, 31, 0x65D328u);
    ctx->pc = 0x65D324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D320u;
    // 0x65d324: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D320u, 0x65D328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D328u;
label_65d328:
    // 0x65d328: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65d328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d32c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65D32Cu;
    {
        const bool branch_taken_0x65d32c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65d32c) {
            ctx->pc = 0x65D358u;
            goto label_65d358;
        }
    }
    ctx->pc = 0x65D334u;
    // 0x65d334: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D334u;
    SET_GPR_U32(ctx, 31, 0x65D33Cu);
    ctx->pc = 0x65D338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D334u;
    // 0x65d338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D334u, 0x65D33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D33Cu;
label_65d33c:
    // 0x65d33c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d33cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d344: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d344u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d348: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D348u;
    SET_GPR_U32(ctx, 31, 0x65D350u);
    ctx->pc = 0x65D34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D348u;
    // 0x65d34c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D348u, 0x65D350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D350u;
label_65d350:
    // 0x65d350: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65D350u;
    {
        const bool branch_taken_0x65d350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D350u;
        // 0x65d354: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d350) {
            ctx->pc = 0x65D378u;
            goto label_65d378;
        }
    }
    ctx->pc = 0x65D358u;
label_65d358:
    // 0x65d358: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D358u;
    SET_GPR_U32(ctx, 31, 0x65D360u);
    ctx->pc = 0x65D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D358u;
    // 0x65d35c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D358u, 0x65D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D360u;
label_65d360:
    // 0x65d360: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d364: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d368: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d368u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d36c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D36Cu;
    SET_GPR_U32(ctx, 31, 0x65D374u);
    ctx->pc = 0x65D370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D36Cu;
    // 0x65d370: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D36Cu, 0x65D374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D374u;
label_65d374:
    // 0x65d374: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65d374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65d378:
    // 0x65d378: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65d378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65d37c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65d37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65d380: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65d380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65d384: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65d384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65d388: 0x3e00008  jr          $ra
    ctx->pc = 0x65D388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D388u;
        // 0x65d38c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D390u;
}

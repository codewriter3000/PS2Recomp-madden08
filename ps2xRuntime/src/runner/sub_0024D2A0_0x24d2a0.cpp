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

// Function: sub_0024D2A0
// Address: 0x24d2a0 - 0x24d368
void sub_0024D2A0_0x24d2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D2A0_0x24d2a0");
#endif

    switch (ctx->pc) {
        case 0x24d2e0u: goto label_24d2e0;
        case 0x24d308u: goto label_24d308;
        case 0x24d32cu: goto label_24d32c;
        case 0x24d344u: goto label_24d344;
        default: break;
    }

    ctx->pc = 0x24d2a0u;

    // 0x24d2a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x24d2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x24d2a4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x24d2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x24d2a8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x24d2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x24d2ac: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x24d2acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x24d2b0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24d2b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d2b4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x24d2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x24d2b8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24d2b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d2bc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24d2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24d2c0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x24d2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x24d2c4: 0x24a51cf0  addiu       $a1, $a1, 0x1CF0
    ctx->pc = 0x24d2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7408));
    // 0x24d2c8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x24d2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x24d2cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24d2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d2d0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x24d2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x24d2d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x24d2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x24d2d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24D2D8u;
    SET_GPR_U32(ctx, 31, 0x24D2E0u);
    ctx->pc = 0x24D2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D2D8u;
    // 0x24d2dc: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24D2D8u, 0x24D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D2E0u;
label_24d2e0:
    // 0x24d2e0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x24D2E0u;
    {
        const bool branch_taken_0x24d2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24D2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D2E0u;
        // 0x24d2e4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d2e0) {
            ctx->pc = 0x24D348u;
            goto label_24d348;
        }
    }
    ctx->pc = 0x24D2E8u;
    // 0x24d2e8: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x24d2e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24d2ec: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x24d2ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d2f0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24d2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24d2f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24d2f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d2f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24d2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d2fc: 0x24a51d18  addiu       $a1, $a1, 0x1D18
    ctx->pc = 0x24d2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7448));
    // 0x24d300: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24D300u;
    SET_GPR_U32(ctx, 31, 0x24D308u);
    ctx->pc = 0x24D304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D300u;
    // 0x24d304: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24D300u, 0x24D308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D308u;
label_24d308:
    // 0x24d308: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x24d308u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24d30c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x24d30cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x24d310: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24d310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d314: 0x24c6bcf0  addiu       $a2, $a2, -0x4310
    ctx->pc = 0x24d314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950128));
    // 0x24d318: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x24d318u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d31c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24d31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d320: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x24d320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x24d324: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x24D324u;
    SET_GPR_U32(ctx, 31, 0x24D32Cu);
    ctx->pc = 0x24D328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D324u;
    // 0x24d328: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x24D324u, 0x24D32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D32Cu;
label_24d32c:
    // 0x24d32c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24D32Cu;
    {
        const bool branch_taken_0x24d32c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x24D330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D32Cu;
        // 0x24d330: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d32c) {
            ctx->pc = 0x24D348u;
            goto label_24d348;
        }
    }
    ctx->pc = 0x24D334u;
    // 0x24d334: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24d334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d338: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24d338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d33c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24D33Cu;
    SET_GPR_U32(ctx, 31, 0x24D344u);
    ctx->pc = 0x24D340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D33Cu;
    // 0x24d340: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24D33Cu, 0x24D344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D344u;
label_24d344:
    // 0x24d344: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x24d344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_24d348:
    // 0x24d348: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x24d348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24d34c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x24d34cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24d350: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x24d350u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24d354: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x24d354u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24d358: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x24d358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24d35c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D35Cu;
        // 0x24d360: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D364u;
    // 0x24d364: 0x0  nop
    ctx->pc = 0x24d364u;
    // NOP
}

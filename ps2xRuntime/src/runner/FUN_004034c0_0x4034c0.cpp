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

// Function: FUN_004034c0
// Address: 0x4034c0 - 0x403560
void FUN_004034c0_0x4034c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004034c0_0x4034c0");
#endif

    switch (ctx->pc) {
        case 0x4034e4u: goto label_4034e4;
        case 0x403528u: goto label_403528;
        case 0x403538u: goto label_403538;
        case 0x403548u: goto label_403548;
        default: break;
    }

    ctx->pc = 0x4034c0u;

    // 0x4034c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4034c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4034c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4034c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4034c8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4034c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4034cc: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x4034ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x4034d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4034d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4034d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4034d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4034d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4034d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4034dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4034DCu;
    SET_GPR_U32(ctx, 31, 0x4034E4u);
    ctx->pc = 0x4034E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4034DCu;
    // 0x4034e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4034DCu, 0x4034E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4034E4u;
label_4034e4:
    // 0x4034e4: 0x262300b0  addiu       $v1, $s1, 0xB0
    ctx->pc = 0x4034e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
    // 0x4034e8: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4034E8u;
    {
        const bool branch_taken_0x4034e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4034e8) {
            ctx->pc = 0x403540u;
            goto label_403540;
        }
    }
    ctx->pc = 0x4034F0u;
    // 0x4034f0: 0x822200b0  lb          $v0, 0xB0($s1)
    ctx->pc = 0x4034f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x4034f4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4034F4u;
    {
        const bool branch_taken_0x4034f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4034f4) {
            ctx->pc = 0x403540u;
            goto label_403540;
        }
    }
    ctx->pc = 0x4034FCu;
    // 0x4034fc: 0x822a00bf  lb          $t2, 0xBF($s1)
    ctx->pc = 0x4034fcu;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 191)));
    // 0x403500: 0x1140000f  beqz        $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x403500u;
    {
        const bool branch_taken_0x403500 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x403504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403500u;
        // 0x403504: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403500) {
            ctx->pc = 0x403540u;
            goto label_403540;
        }
    }
    ctx->pc = 0x403508u;
    // 0x403508: 0x822900be  lb          $t1, 0xBE($s1)
    ctx->pc = 0x403508u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 190)));
    // 0x40350c: 0x822700bc  lb          $a3, 0xBC($s1)
    ctx->pc = 0x40350cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
    // 0x403510: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x403510u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x403514: 0x822800bd  lb          $t0, 0xBD($s1)
    ctx->pc = 0x403514u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
    // 0x403518: 0x24c63238  addiu       $a2, $a2, 0x3238
    ctx->pc = 0x403518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12856));
    // 0x40351c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40351cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403520: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x403520u;
    SET_GPR_U32(ctx, 31, 0x403528u);
    ctx->pc = 0x403524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403520u;
    // 0x403524: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x403520u, 0x403528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403528u;
label_403528:
    // 0x403528: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x403528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40352c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x40352cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403530: 0xc0f76e8  jal         func_3DDBA0
    ctx->pc = 0x403530u;
    SET_GPR_U32(ctx, 31, 0x403538u);
    ctx->pc = 0x403534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403530u;
    // 0x403534: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DDBA0u, 0x403530u, 0x403538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403538u;
label_403538:
    // 0x403538: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x403538u;
    {
        const bool branch_taken_0x403538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403538u;
        // 0x40353c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403538) {
            ctx->pc = 0x40354Cu;
            goto label_40354c;
        }
    }
    ctx->pc = 0x403540u;
label_403540:
    // 0x403540: 0xc0f7e7a  jal         func_3DF9E8
    ctx->pc = 0x403540u;
    SET_GPR_U32(ctx, 31, 0x403548u);
    ctx->pc = 0x403544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403540u;
    // 0x403544: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x403540u, 0x403548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403548u;
label_403548:
    // 0x403548: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x403548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_40354c:
    // 0x40354c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x40354cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x403550: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x403550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x403554: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x403554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x403558: 0x3e00008  jr          $ra
    ctx->pc = 0x403558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403558u;
        // 0x40355c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x403558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x403560u;
}

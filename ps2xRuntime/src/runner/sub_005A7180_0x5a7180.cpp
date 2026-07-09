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

// Function: sub_005A7180
// Address: 0x5a7180 - 0x5a7250
void sub_005A7180_0x5a7180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A7180_0x5a7180");
#endif

    switch (ctx->pc) {
        case 0x5a71a0u: goto label_5a71a0;
        case 0x5a71b0u: goto label_5a71b0;
        case 0x5a71c0u: goto label_5a71c0;
        case 0x5a720cu: goto label_5a720c;
        default: break;
    }

    ctx->pc = 0x5a7180u;

    // 0x5a7180: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5a7180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5a7184: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5a7184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5a7188: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5a7188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5a718c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5a718cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7190: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a7190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a7194: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5a7194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7198: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5A7198u;
    SET_GPR_U32(ctx, 31, 0x5A71A0u);
    ctx->pc = 0x5A719Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7198u;
    // 0x5a719c: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5A7198u, 0x5A71A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A71A0u;
label_5a71a0:
    // 0x5a71a0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5A71A0u;
    {
        const bool branch_taken_0x5a71a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A71A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A71A0u;
        // 0x5a71a4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a71a0) {
            ctx->pc = 0x5A71E4u;
            goto label_5a71e4;
        }
    }
    ctx->pc = 0x5A71A8u;
    // 0x5a71a8: 0xc1699e0  jal         func_5A6780
    ctx->pc = 0x5A71A8u;
    SET_GPR_U32(ctx, 31, 0x5A71B0u);
    ctx->pc = 0x5A6780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A6780u, 0x5A71A8u, 0x5A71B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A71B0u;
label_5a71b0:
    // 0x5a71b0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5A71B0u;
    {
        const bool branch_taken_0x5a71b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A71B0u;
        // 0x5a71b4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a71b0) {
            ctx->pc = 0x5A71E4u;
            goto label_5a71e4;
        }
    }
    ctx->pc = 0x5A71B8u;
    // 0x5a71b8: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x5A71B8u;
    SET_GPR_U32(ctx, 31, 0x5A71C0u);
    ctx->pc = 0x5A71BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A71B8u;
    // 0x5a71bc: 0x2404003d  addiu       $a0, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x5A71B8u, 0x5A71C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A71C0u;
label_5a71c0:
    // 0x5a71c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A71C0u;
    {
        const bool branch_taken_0x5a71c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A71C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A71C0u;
        // 0x5a71c4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a71c0) {
            ctx->pc = 0x5A71E0u;
            goto label_5a71e0;
        }
    }
    ctx->pc = 0x5A71C8u;
    // 0x5a71c8: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5a71c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x5a71cc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A71CCu;
    {
        const bool branch_taken_0x5a71cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A71CCu;
        // 0x5a71d0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a71cc) {
            ctx->pc = 0x5A71E4u;
            goto label_5a71e4;
        }
    }
    ctx->pc = 0x5A71D4u;
    // 0x5a71d4: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x5a71d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x5a71d8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5A71D8u;
    {
        const bool branch_taken_0x5a71d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A71DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A71D8u;
        // 0x5a71dc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a71d8) {
            ctx->pc = 0x5A720Cu;
            goto label_5a720c;
        }
    }
    ctx->pc = 0x5A71E0u;
label_5a71e0:
    // 0x5a71e0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5a71e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5a71e4:
    // 0x5a71e4: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x5a71e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x5a71e8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A71E8u;
    {
        const bool branch_taken_0x5a71e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A71ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A71E8u;
        // 0x5a71ec: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a71e8) {
            ctx->pc = 0x5A7210u;
            goto label_5a7210;
        }
    }
    ctx->pc = 0x5A71F0u;
    // 0x5a71f0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5a71f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5a71f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5a71f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a71f8: 0x24a5a0f8  addiu       $a1, $a1, -0x5F08
    ctx->pc = 0x5a71f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942968));
    // 0x5a71fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5a71fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5a7200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a7200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7204: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5A7204u;
    SET_GPR_U32(ctx, 31, 0x5A720Cu);
    ctx->pc = 0x5A7208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7204u;
    // 0x5a7208: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5A7204u, 0x5A720Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A720Cu;
label_5a720c:
    // 0x5a720c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5a720cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5a7210:
    // 0x5a7210: 0x2c62002e  sltiu       $v0, $v1, 0x2E
    ctx->pc = 0x5a7210u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)46) ? 1 : 0);
    // 0x5a7214: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A7214u;
    {
        const bool branch_taken_0x5a7214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A7218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7214u;
        // 0x5a7218: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7214) {
            ctx->pc = 0x5A7224u;
            goto label_5a7224;
        }
    }
    ctx->pc = 0x5A721Cu;
    // 0x5a721c: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5A721Cu;
    {
        const bool branch_taken_0x5a721c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a721c) {
            ctx->pc = 0x5A7220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A721Cu;
            // 0x5a7220: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A7224u;
            goto label_5a7224;
        }
    }
    ctx->pc = 0x5A7224u;
label_5a7224:
    // 0x5a7224: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5A7224u;
    {
        const bool branch_taken_0x5a7224 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7224u;
        // 0x5a7228: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7224) {
            ctx->pc = 0x5A7230u;
            goto label_5a7230;
        }
    }
    ctx->pc = 0x5A722Cu;
    // 0x5a722c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x5a722cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_5a7230:
    // 0x5a7230: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5a7230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a7234: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5a7234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a7238: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5a7238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a723c: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x5a723cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x5a7240: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a7240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a7244: 0x3e00008  jr          $ra
    ctx->pc = 0x5A7244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A7248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7244u;
        // 0x5a7248: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A7244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A724Cu;
    // 0x5a724c: 0x0  nop
    ctx->pc = 0x5a724cu;
    // NOP
}

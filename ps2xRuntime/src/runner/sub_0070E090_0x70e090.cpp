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

// Function: sub_0070E090
// Address: 0x70e090 - 0x70e138
void sub_0070E090_0x70e090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070E090_0x70e090");
#endif

    switch (ctx->pc) {
        case 0x70e0b4u: goto label_70e0b4;
        case 0x70e0f4u: goto label_70e0f4;
        case 0x70e110u: goto label_70e110;
        case 0x70e11cu: goto label_70e11c;
        default: break;
    }

    ctx->pc = 0x70e090u;

    // 0x70e090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70e090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70e094: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x70e094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x70e098: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x70e098u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x70e09c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70e09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70e0a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70e0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70e0a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70E0A4u;
    {
        const bool branch_taken_0x70e0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70E0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E0A4u;
        // 0x70e0a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e0a4) {
            ctx->pc = 0x70E0BCu;
            goto label_70e0bc;
        }
    }
    ctx->pc = 0x70E0ACu;
    // 0x70e0ac: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x70E0ACu;
    SET_GPR_U32(ctx, 31, 0x70E0B4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x70E0ACu, 0x70E0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E0B4u;
label_70e0b4:
    // 0x70e0b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x70E0B4u;
    {
        const bool branch_taken_0x70e0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E0B4u;
        // 0x70e0b8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e0b4) {
            ctx->pc = 0x70E0C4u;
            goto label_70e0c4;
        }
    }
    ctx->pc = 0x70E0BCu;
label_70e0bc:
    // 0x70e0bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x70e0bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e0c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x70e0c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_70e0c4:
    // 0x70e0c4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x70E0C4u;
    {
        const bool branch_taken_0x70e0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E0C4u;
        // 0x70e0c8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e0c4) {
            ctx->pc = 0x70E0E4u;
            goto label_70e0e4;
        }
    }
    ctx->pc = 0x70E0CCu;
    // 0x70e0cc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x70e0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x70e0d0: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x70e0d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x70e0d4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x70E0D4u;
    {
        const bool branch_taken_0x70e0d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x70E0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E0D4u;
        // 0x70e0d8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e0d4) {
            ctx->pc = 0x70E0E4u;
            goto label_70e0e4;
        }
    }
    ctx->pc = 0x70E0DCu;
    // 0x70e0dc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x70E0DCu;
    {
        const bool branch_taken_0x70e0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E0DCu;
        // 0x70e0e0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e0dc) {
            ctx->pc = 0x70E114u;
            goto label_70e114;
        }
    }
    ctx->pc = 0x70E0E4u;
label_70e0e4:
    // 0x70e0e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70E0E4u;
    {
        const bool branch_taken_0x70e0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70E0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E0E4u;
        // 0x70e0e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e0e4) {
            ctx->pc = 0x70E0FCu;
            goto label_70e0fc;
        }
    }
    ctx->pc = 0x70E0ECu;
    // 0x70e0ec: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x70E0ECu;
    SET_GPR_U32(ctx, 31, 0x70E0F4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x70E0ECu, 0x70E0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E0F4u;
label_70e0f4:
    // 0x70e0f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x70E0F4u;
    {
        const bool branch_taken_0x70e0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70E0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E0F4u;
        // 0x70e0f8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e0f4) {
            ctx->pc = 0x70E100u;
            goto label_70e100;
        }
    }
    ctx->pc = 0x70E0FCu;
label_70e0fc:
    // 0x70e0fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x70e0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_70e100:
    // 0x70e100: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70E100u;
    {
        const bool branch_taken_0x70e100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70e100) {
            ctx->pc = 0x70E114u;
            goto label_70e114;
        }
    }
    ctx->pc = 0x70E108u;
    // 0x70e108: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x70E108u;
    SET_GPR_U32(ctx, 31, 0x70E110u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x70E108u, 0x70E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E110u;
label_70e110:
    // 0x70e110: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x70e110u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_70e114:
    // 0x70e114: 0xc187750  jal         func_61DD40
    ctx->pc = 0x70E114u;
    SET_GPR_U32(ctx, 31, 0x70E11Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x70E114u, 0x70E11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E11Cu;
label_70e11c:
    // 0x70e11c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x70e11cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x70e120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70e120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70e124: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x70e124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e128: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70e128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70e12c: 0x3e00008  jr          $ra
    ctx->pc = 0x70E12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E12Cu;
        // 0x70e130: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E134u;
    // 0x70e134: 0x0  nop
    ctx->pc = 0x70e134u;
    // NOP
}

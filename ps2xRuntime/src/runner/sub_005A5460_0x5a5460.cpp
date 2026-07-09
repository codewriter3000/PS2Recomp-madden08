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

// Function: sub_005A5460
// Address: 0x5a5460 - 0x5a54e8
void sub_005A5460_0x5a5460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A5460_0x5a5460");
#endif

    switch (ctx->pc) {
        case 0x5a5498u: goto label_5a5498;
        case 0x5a54b0u: goto label_5a54b0;
        case 0x5a54c4u: goto label_5a54c4;
        default: break;
    }

    ctx->pc = 0x5a5460u;

    // 0x5a5460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5a5460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5a5464: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x5a5464u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x5a5468: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5a5468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5a546c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x5a546cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x5a5470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a5470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a5474: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5a5474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a5478: 0x14c2000f  bne         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5A5478u;
    {
        const bool branch_taken_0x5a5478 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5478u;
        // 0x5a547c: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5478) {
            ctx->pc = 0x5A54B8u;
            goto label_5a54b8;
        }
    }
    ctx->pc = 0x5A5480u;
    // 0x5a5480: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A5480u;
    {
        const bool branch_taken_0x5a5480 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A5484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5480u;
        // 0x5a5484: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5480) {
            ctx->pc = 0x5A54A0u;
            goto label_5a54a0;
        }
    }
    ctx->pc = 0x5A5488u;
    // 0x5a5488: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a5488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a548c: 0x24842820  addiu       $a0, $a0, 0x2820
    ctx->pc = 0x5a548cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10272));
    // 0x5a5490: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A5490u;
    SET_GPR_U32(ctx, 31, 0x5A5498u);
    ctx->pc = 0x5A5494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5490u;
    // 0x5a5494: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A5490u, 0x5A5498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5498u;
label_5a5498:
    // 0x5a5498: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5A5498u;
    {
        const bool branch_taken_0x5a5498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5498u;
        // 0x5a549c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5498) {
            ctx->pc = 0x5A54D8u;
            goto label_5a54d8;
        }
    }
    ctx->pc = 0x5A54A0u;
label_5a54a0:
    // 0x5a54a0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a54a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a54a4: 0x24842823  addiu       $a0, $a0, 0x2823
    ctx->pc = 0x5a54a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10275));
    // 0x5a54a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A54A8u;
    SET_GPR_U32(ctx, 31, 0x5A54B0u);
    ctx->pc = 0x5A54ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A54A8u;
    // 0x5a54ac: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A54A8u, 0x5A54B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A54B0u;
label_5a54b0:
    // 0x5a54b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5A54B0u;
    {
        const bool branch_taken_0x5a54b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A54B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A54B0u;
        // 0x5a54b4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a54b0) {
            ctx->pc = 0x5A54D8u;
            goto label_5a54d8;
        }
    }
    ctx->pc = 0x5A54B8u;
label_5a54b8:
    // 0x5a54b8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a54b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a54bc: 0xc1689d0  jal         func_5A2740
    ctx->pc = 0x5A54BCu;
    SET_GPR_U32(ctx, 31, 0x5A54C4u);
    ctx->pc = 0x5A54C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A54BCu;
    // 0x5a54c0: 0x30c500ff  andi        $a1, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2740u, 0x5A54BCu, 0x5A54C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A54C4u;
label_5a54c4:
    // 0x5a54c4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a54c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a54c8: 0x24632820  addiu       $v1, $v1, 0x2820
    ctx->pc = 0x5a54c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10272));
    // 0x5a54cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5a54ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a54d0: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x5a54d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x5a54d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5a54d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5a54d8:
    // 0x5a54d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a54d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a54dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5A54DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A54E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A54DCu;
        // 0x5a54e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A54DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A54E4u;
    // 0x5a54e4: 0x0  nop
    ctx->pc = 0x5a54e4u;
    // NOP
}

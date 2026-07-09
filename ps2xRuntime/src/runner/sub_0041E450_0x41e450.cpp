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

// Function: sub_0041E450
// Address: 0x41e450 - 0x41e4e8
void sub_0041E450_0x41e450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041E450_0x41e450");
#endif

    switch (ctx->pc) {
        case 0x41e46cu: goto label_41e46c;
        case 0x41e480u: goto label_41e480;
        case 0x41e498u: goto label_41e498;
        case 0x41e4a4u: goto label_41e4a4;
        case 0x41e4ccu: goto label_41e4cc;
        default: break;
    }

    ctx->pc = 0x41e450u;

    // 0x41e450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41e450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41e454: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41e454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41e458: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x41e458u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x41e45c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41e45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41e460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41e460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41e464: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41E464u;
    SET_GPR_U32(ctx, 31, 0x41E46Cu);
    ctx->pc = 0x41E468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E464u;
    // 0x41e468: 0x26109080  addiu       $s0, $s0, -0x6F80 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41E464u, 0x41E46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E46Cu;
label_41e46c:
    // 0x41e46c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x41e46cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x41e470: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41e470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e474: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x41e474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x41e478: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x41E478u;
    SET_GPR_U32(ctx, 31, 0x41E480u);
    ctx->pc = 0x41E47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E478u;
    // 0x41e47c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x41E478u, 0x41E480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E480u;
label_41e480:
    // 0x41e480: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x41e480u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x41e484: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x41e484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x41e488: 0x26103900  addiu       $s0, $s0, 0x3900
    ctx->pc = 0x41e488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14592));
    // 0x41e48c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x41e48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41e490: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41E490u;
    SET_GPR_U32(ctx, 31, 0x41E498u);
    ctx->pc = 0x41E494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E490u;
    // 0x41e494: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41E490u, 0x41E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E498u;
label_41e498:
    // 0x41e498: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x41e498u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x41e49c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41E49Cu;
    SET_GPR_U32(ctx, 31, 0x41E4A4u);
    ctx->pc = 0x41E4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E49Cu;
    // 0x41e4a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41E49Cu, 0x41E4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E4A4u;
label_41e4a4:
    // 0x41e4a4: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x41e4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x41e4a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41e4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41e4ac: 0x24a5e390  addiu       $a1, $a1, -0x1C70
    ctx->pc = 0x41e4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960016));
    // 0x41e4b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41e4b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e4b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41e4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e4b8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x41e4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x41e4bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x41e4bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e4c0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x41e4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x41e4c4: 0xc105c54  jal         func_417150
    ctx->pc = 0x41E4C4u;
    SET_GPR_U32(ctx, 31, 0x41E4CCu);
    ctx->pc = 0x41E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E4C4u;
    // 0x41e4c8: 0x94650000  lhu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417150u, 0x41E4C4u, 0x41E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E4CCu;
label_41e4cc:
    // 0x41e4cc: 0xae110024  sw          $s1, 0x24($s0)
    ctx->pc = 0x41e4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 17));
    // 0x41e4d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41e4d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41e4d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x41e4d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41e4d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41e4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41e4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x41E4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E4DCu;
        // 0x41e4e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E4E4u;
    // 0x41e4e4: 0x0  nop
    ctx->pc = 0x41e4e4u;
    // NOP
}

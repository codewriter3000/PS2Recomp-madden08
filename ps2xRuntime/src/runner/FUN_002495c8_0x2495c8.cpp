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

// Function: FUN_002495c8
// Address: 0x2495c8 - 0x249630
void FUN_002495c8_0x2495c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002495c8_0x2495c8");
#endif

    switch (ctx->pc) {
        case 0x2495e0u: goto label_2495e0;
        case 0x2495e8u: goto label_2495e8;
        case 0x2495fcu: goto label_2495fc;
        case 0x249604u: goto label_249604;
        case 0x249618u: goto label_249618;
        case 0x249620u: goto label_249620;
        default: break;
    }

    ctx->pc = 0x2495c8u;

    // 0x2495c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2495c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2495cc: 0x8f85e4b8  lw          $a1, -0x1B48($gp)
    ctx->pc = 0x2495ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960312)));
    // 0x2495d0: 0x3c04444c  lui         $a0, 0x444C
    ctx->pc = 0x2495d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17484 << 16));
    // 0x2495d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2495d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2495d8: 0xc0724be  jal         func_1C92F8
    ctx->pc = 0x2495D8u;
    SET_GPR_U32(ctx, 31, 0x2495E0u);
    ctx->pc = 0x2495DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2495D8u;
    // 0x2495dc: 0x34844954  ori         $a0, $a0, 0x4954 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18772);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C92F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C92F8u, 0x2495D8u, 0x2495E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2495E0u;
label_2495e0:
    // 0x2495e0: 0xc09294c  jal         func_24A530
    ctx->pc = 0x2495E0u;
    SET_GPR_U32(ctx, 31, 0x2495E8u);
    ctx->pc = 0x24A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A530u, 0x2495E0u, 0x2495E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2495E8u;
label_2495e8:
    // 0x2495e8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2495e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2495ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2495ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2495f0: 0xaf82e4a0  sw          $v0, -0x1B60($gp)
    ctx->pc = 0x2495f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960288), GPR_U32(ctx, 2));
    // 0x2495f4: 0xc0720d6  jal         func_1C8358
    ctx->pc = 0x2495F4u;
    SET_GPR_U32(ctx, 31, 0x2495FCu);
    ctx->pc = 0x2495F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2495F4u;
    // 0x2495f8: 0xa780e49c  sh          $zero, -0x1B64($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960284), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8358u, 0x2495F4u, 0x2495FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2495FCu;
label_2495fc:
    // 0x2495fc: 0xc092936  jal         func_24A4D8
    ctx->pc = 0x2495FCu;
    SET_GPR_U32(ctx, 31, 0x249604u);
    ctx->pc = 0x24A4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A4D8u, 0x2495FCu, 0x249604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249604u;
label_249604:
    // 0x249604: 0xa780e496  sh          $zero, -0x1B6A($gp)
    ctx->pc = 0x249604u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960278), (uint16_t)GPR_U32(ctx, 0));
    // 0x249608: 0xa380e4bc  sb          $zero, -0x1B44($gp)
    ctx->pc = 0x249608u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960316), (uint8_t)GPR_U32(ctx, 0));
    // 0x24960c: 0xa380e4bd  sb          $zero, -0x1B43($gp)
    ctx->pc = 0x24960cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960317), (uint8_t)GPR_U32(ctx, 0));
    // 0x249610: 0xc1b0196  jal         func_6C0658
    ctx->pc = 0x249610u;
    SET_GPR_U32(ctx, 31, 0x249618u);
    ctx->pc = 0x249614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249610u;
    // 0x249614: 0xa780e4be  sh          $zero, -0x1B42($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960318), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0658u, 0x249610u, 0x249618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249618u;
label_249618:
    // 0x249618: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x249618u;
    SET_GPR_U32(ctx, 31, 0x249620u);
    ctx->pc = 0x24961Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249618u;
    // 0x24961c: 0x8f84e4c4  lw          $a0, -0x1B3C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x249618u, 0x249620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249620u;
label_249620:
    // 0x249620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x249620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x249624: 0xaf80e4c4  sw          $zero, -0x1B3C($gp)
    ctx->pc = 0x249624u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960324), GPR_U32(ctx, 0));
    // 0x249628: 0x3e00008  jr          $ra
    ctx->pc = 0x249628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249628u;
        // 0x24962c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249630u;
}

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

// Function: FUN_00524498
// Address: 0x524498 - 0x524510
void FUN_00524498_0x524498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00524498_0x524498");
#endif

    switch (ctx->pc) {
        case 0x5244c4u: goto label_5244c4;
        case 0x5244dcu: goto label_5244dc;
        case 0x5244e4u: goto label_5244e4;
        case 0x5244ecu: goto label_5244ec;
        default: break;
    }

    ctx->pc = 0x524498u;

    // 0x524498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x524498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x52449c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x52449cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5244a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5244a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5244a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5244a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5244a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5244a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5244ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5244acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5244b0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x5244b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5244b4: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5244B4u;
    {
        const bool branch_taken_0x5244b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x5244b4) {
            ctx->pc = 0x5244DCu;
            goto label_5244dc;
        }
    }
    ctx->pc = 0x5244BCu;
    // 0x5244bc: 0xc1493c0  jal         func_524F00
    ctx->pc = 0x5244BCu;
    SET_GPR_U32(ctx, 31, 0x5244C4u);
    ctx->pc = 0x524F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F00u, 0x5244BCu, 0x5244C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5244C4u;
label_5244c4:
    // 0x5244c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5244c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5244c8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5244C8u;
    {
        const bool branch_taken_0x5244c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5244CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5244C8u;
        // 0x5244cc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5244c8) {
            ctx->pc = 0x5244DCu;
            goto label_5244dc;
        }
    }
    ctx->pc = 0x5244D0u;
    // 0x5244d0: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5244d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x5244d4: 0xc149396  jal         func_524E58
    ctx->pc = 0x5244D4u;
    SET_GPR_U32(ctx, 31, 0x5244DCu);
    ctx->pc = 0x5244D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5244D4u;
    // 0x5244d8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524E58u, 0x5244D4u, 0x5244DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5244DCu;
label_5244dc:
    // 0x5244dc: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x5244DCu;
    SET_GPR_U32(ctx, 31, 0x5244E4u);
    ctx->pc = 0x5244E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5244DCu;
    // 0x5244e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x5244DCu, 0x5244E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5244E4u;
label_5244e4:
    // 0x5244e4: 0xc149406  jal         func_525018
    ctx->pc = 0x5244E4u;
    SET_GPR_U32(ctx, 31, 0x5244ECu);
    ctx->pc = 0x525018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525018u, 0x5244E4u, 0x5244ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5244ECu;
label_5244ec:
    // 0x5244ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5244ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5244f0: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5244f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5244f4: 0xa2020017  sb          $v0, 0x17($s0)
    ctx->pc = 0x5244f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 2));
    // 0x5244f8: 0xa2000016  sb          $zero, 0x16($s0)
    ctx->pc = 0x5244f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x5244fc: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x5244fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x524500: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x524500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x524504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x524504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524508: 0x3e00008  jr          $ra
    ctx->pc = 0x524508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524508u;
        // 0x52450c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524510u;
}

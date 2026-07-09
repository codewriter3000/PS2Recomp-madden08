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

// Function: sub_007450C8
// Address: 0x7450c8 - 0x745140
void sub_007450C8_0x7450c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007450C8_0x7450c8");
#endif

    switch (ctx->pc) {
        case 0x7450dcu: goto label_7450dc;
        case 0x745104u: goto label_745104;
        case 0x745114u: goto label_745114;
        case 0x745124u: goto label_745124;
        default: break;
    }

    ctx->pc = 0x7450c8u;

    // 0x7450c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7450c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7450cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7450ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7450d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7450d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7450d4: 0xc1d0cd6  jal         func_743358
    ctx->pc = 0x7450D4u;
    SET_GPR_U32(ctx, 31, 0x7450DCu);
    ctx->pc = 0x7450D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7450D4u;
    // 0x7450d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743358u, 0x7450D4u, 0x7450DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7450DCu;
label_7450dc:
    // 0x7450dc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x7450dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x7450e0: 0xae000e48  sw          $zero, 0xE48($s0)
    ctx->pc = 0x7450e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3656), GPR_U32(ctx, 0));
    // 0x7450e4: 0x2463b030  addiu       $v1, $v1, -0x4FD0
    ctx->pc = 0x7450e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946864));
    // 0x7450e8: 0xae000e4c  sw          $zero, 0xE4C($s0)
    ctx->pc = 0x7450e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3660), GPR_U32(ctx, 0));
    // 0x7450ec: 0xae000e50  sw          $zero, 0xE50($s0)
    ctx->pc = 0x7450ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3664), GPR_U32(ctx, 0));
    // 0x7450f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7450f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7450f4: 0xae000e54  sw          $zero, 0xE54($s0)
    ctx->pc = 0x7450f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3668), GPR_U32(ctx, 0));
    // 0x7450f8: 0xae000e58  sw          $zero, 0xE58($s0)
    ctx->pc = 0x7450f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3672), GPR_U32(ctx, 0));
    // 0x7450fc: 0xc1d15e0  jal         func_745780
    ctx->pc = 0x7450FCu;
    SET_GPR_U32(ctx, 31, 0x745104u);
    ctx->pc = 0x745100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7450FCu;
    // 0x745100: 0xae0300f0  sw          $v1, 0xF0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745780u, 0x7450FCu, 0x745104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745104u;
label_745104:
    // 0x745104: 0x3c050074  lui         $a1, 0x74
    ctx->pc = 0x745104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x745108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x745108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74510c: 0xc1d0c8e  jal         func_743238
    ctx->pc = 0x74510Cu;
    SET_GPR_U32(ctx, 31, 0x745114u);
    ctx->pc = 0x745110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74510Cu;
    // 0x745110: 0x24a556e0  addiu       $a1, $a1, 0x56E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743238u, 0x74510Cu, 0x745114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745114u;
label_745114:
    // 0x745114: 0x3c050074  lui         $a1, 0x74
    ctx->pc = 0x745114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x745118: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x745118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74511c: 0xc1d0cb2  jal         func_7432C8
    ctx->pc = 0x74511Cu;
    SET_GPR_U32(ctx, 31, 0x745124u);
    ctx->pc = 0x745120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74511Cu;
    // 0x745120: 0x24a557e0  addiu       $a1, $a1, 0x57E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7432C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7432C8u, 0x74511Cu, 0x745124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745124u;
label_745124:
    // 0x745124: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x745124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745128: 0xaf90cd8c  sw          $s0, -0x3274($gp)
    ctx->pc = 0x745128u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954380), GPR_U32(ctx, 16));
    // 0x74512c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x74512cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x745130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x745130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x745134: 0x3e00008  jr          $ra
    ctx->pc = 0x745134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745134u;
        // 0x745138: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74513Cu;
    // 0x74513c: 0x0  nop
    ctx->pc = 0x74513cu;
    // NOP
}

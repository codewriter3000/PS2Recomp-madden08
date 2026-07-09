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

// Function: FUN_0042a138
// Address: 0x42a138 - 0x42a1b4
void FUN_0042a138_0x42a138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042a138_0x42a138");
#endif

    switch (ctx->pc) {
        case 0x42a148u: goto label_42a148;
        case 0x42a174u: goto label_42a174;
        case 0x42a188u: goto label_42a188;
        case 0x42a190u: goto label_42a190;
        case 0x42a198u: goto label_42a198;
        case 0x42a1a0u: goto label_42a1a0;
        case 0x42a1a8u: goto label_42a1a8;
        default: break;
    }

    ctx->pc = 0x42a138u;

    // 0x42a138: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42a138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42a13c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a140: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x42A140u;
    SET_GPR_U32(ctx, 31, 0x42A148u);
    ctx->pc = 0x42A144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A140u;
    // 0x42a144: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x42A140u, 0x42A148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A148u;
label_42a148:
    // 0x42a148: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42a148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42a14c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42a14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a150: 0x24423af8  addiu       $v0, $v0, 0x3AF8
    ctx->pc = 0x42a150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x42a154: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x42a154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x42a158: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x42a158u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943B0Cu, _value); } while (0);
    // 0x42a15c: 0xa040002e  sb          $zero, 0x2E($v0)
    ctx->pc = 0x42a15cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B26u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943B26u, _value); } while (0);
    // 0x42a160: 0xa040002f  sb          $zero, 0x2F($v0)
    ctx->pc = 0x42a160u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B27u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943B27u, _value); } while (0);
    // 0x42a164: 0xa0400031  sb          $zero, 0x31($v0)
    ctx->pc = 0x42a164u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B29u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943B29u, _value); } while (0);
    // 0x42a168: 0xa0400030  sb          $zero, 0x30($v0)
    ctx->pc = 0x42a168u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B28u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943B28u, _value); } while (0);
    // 0x42a16c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x42A16Cu;
    SET_GPR_U32(ctx, 31, 0x42A174u);
    ctx->pc = 0x42A170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A16Cu;
    // 0x42a170: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x42A16Cu, 0x42A174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A174u;
label_42a174:
    // 0x42a174: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x42a174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42a178: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x42A178u;
    {
        const bool branch_taken_0x42a178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x42a178) {
            ctx->pc = 0x42A188u;
            goto label_42a188;
        }
    }
    ctx->pc = 0x42A180u;
    // 0x42a180: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x42A180u;
    SET_GPR_U32(ctx, 31, 0x42A188u);
    ctx->pc = 0x42A184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A180u;
    // 0x42a184: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x42A180u, 0x42A188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A188u;
label_42a188:
    // 0x42a188: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x42A188u;
    SET_GPR_U32(ctx, 31, 0x42A190u);
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x42A188u, 0x42A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A190u;
label_42a190:
    // 0x42a190: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x42A190u;
    SET_GPR_U32(ctx, 31, 0x42A198u);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x42A190u, 0x42A198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A198u;
label_42a198:
    // 0x42a198: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x42A198u;
    SET_GPR_U32(ctx, 31, 0x42A1A0u);
    ctx->pc = 0x42A19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A198u;
    // 0x42a19c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x42A198u, 0x42A1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A1A0u;
label_42a1a0:
    // 0x42a1a0: 0xc10a50c  jal         func_429430
    ctx->pc = 0x42A1A0u;
    SET_GPR_U32(ctx, 31, 0x42A1A8u);
    ctx->pc = 0x429430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x429430u, 0x42A1A0u, 0x42A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A1A8u;
label_42a1a8:
    // 0x42a1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x42A1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A1ACu;
        // 0x42a1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A1B4u;
}
